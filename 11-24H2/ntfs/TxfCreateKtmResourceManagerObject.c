/*
 * XREFs of TxfCreateKtmResourceManagerObject @ 0x140106AF0
 * Callers:
 *     TxfRollforwardUndo @ 0x14010E488 (TxfRollforwardUndo.c)
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     McTemplateU0spjj_EtwWriteTransfer @ 0x140053418 (McTemplateU0spjj_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     TxfCreateNewRMGuid @ 0x140106DAC (TxfCreateNewRMGuid.c)
 */

__int64 __fastcall TxfCreateKtmResourceManagerObject(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  NTSTATUS NewRMGuid; // ebx
  char v6; // r15
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  PKRESOURCEMANAGER *v9; // r12
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-70h] BYREF
  __int128 v12; // [rsp+78h] [rbp-40h] BYREF

  memset(&ObjectAttributes, 0, 44);
  KeResetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 448LL));
  if ( (*(_DWORD *)(a2 + 128) & 0x8000) != 0 )
  {
    v12 = *(_OWORD *)(a2 + 672);
    NewRMGuid = TxfCreateNewRMGuid(a1, a2);
    if ( NewRMGuid < 0 )
      return (unsigned int)NewRMGuid;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spjj_EtwWriteTransfer(v4, &txfctrl_c4121, "TxfCreateKtmResourceManagerObject", a2, &v12, a2 + 672);
    }
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  NewRMGuid = ZwOpenResourceManager(
                (PHANDLE)(a2 + 656),
                0xC0000000,
                *(HANDLE *)(a2 + 664),
                (LPGUID)(a2 + 672),
                &ObjectAttributes);
  if ( NewRMGuid < 0 )
  {
    v6 = 0;
    NewRMGuid = ZwCreateResourceManager(
                  (PHANDLE)(a2 + 656),
                  0xC0000000,
                  *(HANDLE *)(a2 + 664),
                  (LPGUID)(a2 + 672),
                  &ObjectAttributes,
                  0,
                  0LL);
  }
  else
  {
    v6 = 1;
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( NewRMGuid >= 0 )
  {
    v9 = (PKRESOURCEMANAGER *)(a2 + 648);
    NewRMGuid = ObReferenceObjectByHandle(
                  *(HANDLE *)(a2 + 656),
                  0,
                  (POBJECT_TYPE)TmResourceManagerObjectType,
                  0,
                  (PVOID *)(a2 + 648),
                  0LL);
    if ( NewRMGuid >= 0 )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = TmEnableCallbacks(*v9, TxfKtmNotification, (PVOID)a2);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v6 )
      {
        NewRMGuid = TmRecoverResourceManager(*v9);
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 448LL), Executive, 0, 0, 0LL);
      }
    }
  }
  else if ( NewRMGuid == -1073741801
         || (v7 = (unsigned int)(NewRMGuid + 1073741697), (unsigned int)v7 <= 0x22)
         && (v8 = 0x408000001LL, _bittest64(&v8, v7)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  return (unsigned int)NewRMGuid;
}
