/*
 * XREFs of PiSwStopDestroy
 * Callers:
 *     IopRemoveDevice
 * Callees:
 *     _wcsicmp
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     McTemplateK0zzz_EtwWriteTransfer
 *     McTemplateK0zzzd_EtwWriteTransfer
 *     PiSwCloseDevice
 *     PiSwFindPdoAssociation
 *     PiSwLock
 *     PnpConcatPWSTR
 *     RtlInitUnicodeString
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiSwStopDestroy(__int64 a1, const WCHAR *a2, __int64 a3)
{
  char v5; // r14
  __int64 v6; // r8
  char *v7; // rcx
  unsigned __int64 v8; // rax
  __int128 v9; // rcx
  int v10; // edi
  _QWORD *v11; // rsi
  __int64 v12; // rbp
  const wchar_t *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-58h] BYREF
  _OWORD Buffer[2]; // [rsp+50h] [rbp-48h] BYREF
  wchar_t *Str2; // [rsp+B8h] [rbp+20h] BYREF

  Str2 = 0LL;
  DestinationString = 0LL;
  v5 = 0;
  PiSwLock();
  RtlInitUnicodeString(&DestinationString, a2);
  memset(Buffer, 0, sizeof(Buffer));
  if ( DestinationString.Buffer )
  {
    Buffer[0] = DestinationString;
    v7 = (char *)RtlLookupElementGenericTableAvl(&PiSwBusRelationsTable, Buffer);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = (unsigned __int64)(v7 + 16);
  v9 = -(__int128)(unsigned __int64)v7;
  *((_QWORD *)&v9 + 1) &= v8;
  if ( *((_QWORD *)&v9 + 1) )
  {
    if ( (byte_140EF02C4 & 0x40) != 0 )
    {
      McTemplateK0zzz_EtwWriteTransfer(
        v9,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_KernelClose_Start,
        v6,
        a2,
        L"DRIVERENUM",
        0LL);
    }
    v5 = 1;
    v10 = PnpConcatPWSTR(0xC8uLL, 0x57706E50u, (PVOID *)&Str2, 2uLL, (__int64)L"SWD\\", (__int64)L"DRIVERENUM");
    if ( v10 >= 0 )
    {
      v11 = (_QWORD *)**((_QWORD **)&v9 + 1);
      while ( v11 != *((_QWORD **)&v9 + 1) )
      {
        v12 = (__int64)(v11 - 12);
        v13 = (const wchar_t *)*(v11 - 11);
        v11 = (_QWORD *)*v11;
        if ( !wcsicmp(v13, Str2) && (*(_DWORD *)(v12 + 4) & 1) == 0 && PiSwFindPdoAssociation(v12, a3, 1) )
        {
          PiSwCloseDevice(v12, v14, v15);
        }
      }
    }
    if ( Str2 )
    {
      ExFreePoolWithTag(Str2, 'WpnP');
    }
  }
  else
  {
    v10 = -1073741772;
  }
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
  if ( v5 && (byte_140EF02C4 & 0x40) != 0 )
  {
    McTemplateK0zzzd_EtwWriteTransfer(
      v16,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_KernelClose_Stop,
      v17,
      a2,
      L"DRIVERENUM",
      0LL,
      v10);
  }
  return (unsigned int)v10;
}
