/*
 * XREFs of ObpGetObjectSecurity
 * Callers:
 *     EtwpCheckCurrentUserProcessAccess
 *     MiAllowImageMap
 *     ObCheckCreateObjectAccess
 *     ObpCheckObjectReference
 *     ObpCheckTraverseAccess
 *     ObpInsertOrLocateNamedObject
 *     PopBootStatAccessCheck
 *     PspAllocateAndQueryNotificationChannel
 *     PspCheckJobAccessState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpSecurityMethod
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetSetSecurityObject
 *     KeBugCheckEx
 *     ObpReferenceSecurityDescriptorSlow
 */

__int64 __fastcall ObpGetObjectSecurity(struct _FILE_OBJECT *SiloContext, PVOID *a2, _BYTE *a3, char a4)
{
  ULONG_PTR v8; // rbp
  signed __int64 FileObjectExtension; // rdx
  signed __int64 v10; // rax
  signed __int64 v11; // rax
  unsigned int v12; // edx
  void *v13; // rax
  __int64 result; // rax
  PVOID Pool2; // rax
  __int64 (__fastcall *v16)(struct _FILE_OBJECT *, int, ULONG *, __int16 *, PULONG, int, int, _DWORD *, char); // rax
  PVOID v17; // r9
  int SetSecurityObject; // eax
  int v19; // r12d
  int v20; // eax
  SIZE_T v21; // rdx
  PVOID v22; // rax
  PVOID *p_FileObjectExtension; // [rsp+28h] [rbp-60h]
  __int64 v24; // [rsp+30h] [rbp-58h]
  int v25; // [rsp+30h] [rbp-58h]
  _DWORD *v26; // [rsp+38h] [rbp-50h]
  __int64 v27; // [rsp+40h] [rbp-48h]
  ULONG v28[4]; // [rsp+50h] [rbp-38h] BYREF
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+8h] BYREF

  v8 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ LOBYTE(SiloContext[-1].IrpList.Flink) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)SiloContext - 48) >> 8)];
  if ( *(__int64 (__fastcall **)(__int64, int, unsigned int *, __int64, ULONG *, __int64 *, int, _DWORD *, __int64))(v8 + 152) != SeDefaultObjectMethod )
  {
    v28[0] = 447;
    LODWORD(NumberOfBytes) = ObpDefaultSecurityDescriptorLength;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ObpDefaultSecurityDescriptorLength, 'qSbO');
    *a2 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    *a3 = 1;
    v16 = *(__int64 (__fastcall **)(struct _FILE_OBJECT *, int, ULONG *, __int16 *, PULONG, int, int, _DWORD *, char))(v8 + 152);
    v17 = *a2;
    LOBYTE(v27) = a4;
    v26 = (_DWORD *)(v8 + 76);
    v25 = *(_DWORD *)(v8 + 100);
    p_FileObjectExtension = &SiloContext[-1].FileObjectExtension;
    if ( (char *)v16 == (char *)CmpSecurityMethod )
    {
      SetSecurityObject = CmpSecurityMethod(
                            SiloContext,
                            1,
                            v28,
                            v17,
                            (ULONG *)&NumberOfBytes,
                            (ULONG_PTR)p_FileObjectExtension,
                            v25,
                            v26,
                            v27);
    }
    else if ( v16 == IopGetSetSecurityObject )
    {
      SetSecurityObject = IopGetSetSecurityObject(
                            SiloContext,
                            1,
                            v28,
                            (__int16 *)v17,
                            (PULONG)&NumberOfBytes,
                            (int)p_FileObjectExtension,
                            v25,
                            v26,
                            a4);
    }
    else
    {
      SetSecurityObject = guard_dispatch_icall_no_overrides((__int64)SiloContext, 1LL, v28, v17, &NumberOfBytes);
    }
    v19 = SetSecurityObject;
    if ( SetSecurityObject == -1073741789 )
    {
      ExFreePoolWithTag(*a2, 0);
      v20 = NumberOfBytes;
      v21 = (unsigned int)NumberOfBytes;
      *a3 = 0;
      LODWORD(ObpDefaultSecurityDescriptorLength) = v20;
      v22 = ExAllocatePool2(POOL_FLAG_PAGED, v21, 'qSbO');
      *a2 = v22;
      if ( !v22 )
      {
        return 3221225626LL;
      }
      *a3 = 1;
      LOBYTE(v27) = a4;
      LODWORD(v24) = *(_DWORD *)(v8 + 100);
      v19 = guard_dispatch_icall_no_overrides(
              (__int64)SiloContext,
              1LL,
              v28,
              *a2,
              &NumberOfBytes,
              &SiloContext[-1].FileObjectExtension,
              v24,
              v8 + 76,
              v27);
    }
    if ( v19 < 0 )
    {
      ExFreePoolWithTag(*a2, 0);
      *a2 = 0LL;
      result = (unsigned int)v19;
      *a3 = 0;
    }
    else
    {
      if ( !*a2 && ((*(_BYTE *)(v8 + 66) & 8) != 0 || (BYTE2(SiloContext[-1].IrpList.Flink) & 2) != 0) )
      {
        goto LABEL_19;
      }
      return (unsigned int)v19;
    }
    return result;
  }
  _m_prefetchw(&SiloContext[-1].FileObjectExtension);
  FileObjectExtension = (signed __int64)SiloContext[-1].FileObjectExtension;
  if ( (FileObjectExtension & 0xF) != 0 )
  {
    do
    {
      v10 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)&SiloContext[-1].FileObjectExtension,
              FileObjectExtension - 1,
              FileObjectExtension);
      if ( FileObjectExtension == v10 )
      {
        break;
      }
      FileObjectExtension = v10;
    }
    while ( (v10 & 0xF) != 0 );
  }
  v11 = FileObjectExtension;
  v12 = FileObjectExtension & 0xF;
  v13 = (void *)(v11 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( v12 <= 1 && v13 )
  {
    v13 = (void *)ObpReferenceSecurityDescriptorSlow(
                    (__int64)&SiloContext[-1].Event.Header.WaitListHead.Blink,
                    v12,
                    (unsigned __int64)v13);
  }
  *a2 = v13;
  *a3 = 0;
  if ( !*a2 && ((*(_BYTE *)(v8 + 66) & 8) != 0 || (BYTE2(SiloContext[-1].IrpList.Flink) & 2) != 0) )
  {
LABEL_19:
    KeBugCheckEx(0x189u, (ULONG_PTR)&SiloContext[-1].Event.Header.WaitListHead.Blink, v8, 1uLL, 0LL);
  }
  return 0LL;
}
