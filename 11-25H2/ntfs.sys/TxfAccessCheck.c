/*
 * XREFs of TxfAccessCheck
 * Callers:
 *     NtfsAccessCheck
 *     NtfsCaseSensitiveInfoAccessCheck
 *     NtfsCheckFileForDelete
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsSetDispositionInfo
 *     NtfsSetLinkInfo
 *     NtfsWriteCheck
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     NtfsDereferenceSharedSecurity
 *     NtfsLoadSecurityDescriptor
 *     TxfLookupAclForTransaction
 */

__int64 __fastcall TxfAccessCheck(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v19; // rsi
  _DWORD *v20; // rdi
  __int64 v21; // rdx
  _QWORD *v22; // rdi
  void (*v23)(void); // rax
  void (*v24)(void); // rax
  signed __int32 v26; // eax
  bool v27; // cc
  signed __int32 v28; // eax
  __int64 v29; // [rsp+20h] [rbp-148h]
  __int64 v30; // [rsp+28h] [rbp-140h]
  __int64 v31; // [rsp+40h] [rbp-128h]
  char v32; // [rsp+60h] [rbp-108h]
  unsigned __int8 v33; // [rsp+61h] [rbp-107h]
  PVOID P; // [rsp+68h] [rbp-100h] BYREF
  char *v35; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v36; // [rsp+78h] [rbp-F0h] BYREF
  __int128 v37; // [rsp+88h] [rbp-E0h] BYREF
  __int128 v38; // [rsp+98h] [rbp-D0h]
  __int128 v39; // [rsp+A8h] [rbp-C0h]
  __int64 v40; // [rsp+B8h] [rbp-B0h]
  int v41; // [rsp+C0h] [rbp-A8h]
  __int128 v42; // [rsp+C8h] [rbp-A0h] BYREF
  __int128 v43; // [rsp+D8h] [rbp-90h]
  __int64 v44; // [rsp+E8h] [rbp-80h]
  _DWORD v45[24]; // [rsp+F0h] [rbp-78h] BYREF

  v19 = 0LL;
  v35 = 0LL;
  v20 = 0LL;
  P = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  LODWORD(v40) = 0;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  memset(v45, 0, sizeof(v45));
  v32 = 1;
  if ( *(_QWORD *)(a3 + 328) )
  {
    TxfLookupAclForTransaction(a1, a2, a3, &v35, (volatile signed __int32 **)&P);
    v19 = (__int64)v35;
    v20 = P;
  }
  if ( !v20 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
    {
      NtfsLoadSecurityDescriptor(a1, a3);
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)(a3 + 216), 0);
    P = *(PVOID *)(a3 + 208);
    if ( _InterlockedIncrement((volatile signed __int32 *)P) <= 1 )
    {
      __fastfail(0xEu);
    }
    ExReleasePushLockEx(a3 + 216, 0LL);
    v19 = (__int64)v35;
    v20 = P;
  }
  if ( !v19 )
  {
    v19 = (__int64)(v20 + 7);
    v35 = (char *)(v20 + 7);
  }
  v21 = (unsigned int)v20[1];
  v41 = v20[1];
  if ( a13 )
  {
    LODWORD(v36) = 16;
    *((_QWORD *)&v36 + 1) = v19;
    DWORD1(v36) = v21;
    v40 = 0LL;
    *(_QWORD *)&v37 = 56LL;
    v38 = __PAIR64__(a8, a7);
    v39 = (unsigned __int64)a10;
    *((_QWORD *)&v37 + 1) = &v36;
    *(_QWORD *)&v42 = 0x100000028LL;
    *((_QWORD *)&v42 + 1) = a12;
    *(_QWORD *)&v43 = a14;
    *((_QWORD *)&v43 + 1) = a13;
    v44 = a9;
    v45[0] = 96;
    LOBYTE(v30) = a11;
    v33 = SeAccessCheckEx(a4, a5, (__int64)&v37, (__int64)&v42, (__int64)v45, v30);
    if ( a15 )
    {
      v22 = *(_QWORD **)(a15 + 72);
      if ( a6 )
      {
        if ( v22[8] )
        {
          v24 = (void (*)(void))v22[9];
          if ( v24 )
          {
            if ( v22[10] )
            {
              v24();
              v22[8] = 0LL;
            }
          }
        }
        v22[8] = v19;
      }
      else
      {
        if ( v22[7] )
        {
          v23 = (void (*)(void))v22[9];
          if ( v23 )
          {
            if ( v22[10] )
            {
              v23();
              v22[7] = 0LL;
            }
          }
        }
        v22[7] = v19;
      }
      v32 = 0;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 72LL) = NtfsDerefExportedSecurityDescriptor;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = *(_QWORD *)(a3 + 96);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 96) + 284LL));
      v20 = P;
    }
  }
  else
  {
    LOBYTE(v31) = a11;
    LODWORD(v30) = a8;
    LODWORD(v29) = a7;
    v33 = SeAccessCheckWithHint(v19, v21, a4, a5, v29, v30, a9, a10, v31, a12, a14);
  }
  if ( v32 )
  {
    v26 = _InterlockedExchangeAdd(v20, 0xFFFFFFFF);
    v27 = v26 <= 1;
    v28 = v26 - 1;
    if ( v27 )
    {
      if ( v28 )
      {
        __fastfail(0xEu);
      }
      ExFreePoolWithTag(P, 0);
    }
  }
  return v33;
}
