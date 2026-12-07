/*
 * XREFs of IppAddFragmentToGroup
 * Callers:
 *     IppGroupFragments
 * Callees:
 *     _guard_dispatch_icall
 *     IppCheckReassemblyQuota
 *     IppCreateAndInsertFragmentIntoGroup
 *     IppFindOrCreateGroupForFragment
 *     IppValidateFragment
 *     IPsecVerifyFragment
 *     Ipv4pIsFragment
 */

__int64 __fastcall IppAddFragmentToGroup(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        _BYTE *a8,
        __int64 *a9,
        _BYTE *a10,
        KIRQL *a11,
        int *a12)
{
  _BYTE *v13; // r13
  __int64 *v14; // r15
  KIRQL CurrentIrql; // al
  KIRQL *v18; // r12
  int *v19; // r14
  char (__fastcall *v20)(__int64, __int64, __int64, void **, void **, int *, int *, int *, int *); // rax
  char IsFragment; // al
  int v23; // r8d
  int v24; // edx
  int GroupForFragment; // r13d
  __int64 v26; // rdx
  int v27; // eax
  KIRQL v28; // r8
  int v29; // [rsp+60h] [rbp-21h] BYREF
  void *Src; // [rsp+68h] [rbp-19h] BYREF
  void *b; // [rsp+70h] [rbp-11h] BYREF
  int v32[2]; // [rsp+78h] [rbp-9h]
  int v33; // [rsp+D0h] [rbp+4Fh] BYREF
  _QWORD *v34; // [rsp+D8h] [rbp+57h]
  int v35; // [rsp+E0h] [rbp+5Fh] BYREF
  int v36; // [rsp+E8h] [rbp+67h] BYREF

  v34 = a2;
  v13 = a8;
  v14 = a9;
  *(_QWORD *)v32 = *a2;
  b = 0LL;
  Src = 0LL;
  v29 = 0;
  *a10 = 0;
  v33 = 0;
  v35 = 0;
  v36 = 0;
  *v13 = 0;
  *v14 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v18 = a11;
  v19 = a12;
  *a11 = CurrentIrql;
  v20 = *(char (__fastcall **)(__int64, __int64, __int64, void **, void **, int *, int *, int *, int *))(a1 + 216);
  *v19 = 18;
  if ( (char *)v20 == (char *)Ipv4pIsFragment )
  {
    IsFragment = Ipv4pIsFragment(a1, a3, a4, &b, &Src, &v29, &v33, &v35, &v36);
  }
  else
  {
    IsFragment = v20(a1, a3, a4, &b, &Src, &v29, &v33, &v35, &v36);
  }
  if ( !IsFragment )
  {
    return 0LL;
  }
  v23 = v33;
  v24 = v35;
  LOBYTE(a8) = v36 != -1;
  *v13 = 1;
  GroupForFragment = IppValidateFragment(a1, v24, v23, v19);
  if ( GroupForFragment >= 0 )
  {
    GroupForFragment = IppFindOrCreateGroupForFragment(a1, *(__int64 *)v32, a3, a4, b, Src, v29, a5, a6, v14, v18, v19);
    if ( GroupForFragment >= 0 )
    {
      if ( a7
        && (int)IPsecVerifyFragment(
                  (void **)(*v14 + 176),
                  a3,
                  *(_DWORD *)(a1 + 24),
                  (unsigned int *)b,
                  (unsigned int *)Src) < 0 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(*v14 + 48), *v18);
        *v19 = 8;
        return (unsigned int)-1073741285;
      }
      else
      {
        GroupForFragment = IppCreateAndInsertFragmentIntoGroup(
                             a1,
                             (__int64)v34,
                             a3,
                             v35,
                             v33,
                             (char)a8,
                             *v14,
                             *v18,
                             v19);
        if ( GroupForFragment >= 0 )
        {
          v26 = *v14;
          v27 = *(_DWORD *)(*v14 + 120);
          if ( v27 == -1 || v27 != *(_DWORD *)(v26 + 124) )
          {
            v28 = *v18;
            *a10 = 0;
            IppCheckReassemblyQuota((PKSPIN_LOCK)(a1 + 22352), v26, v28);
          }
          else
          {
            *a10 = 1;
          }
        }
      }
    }
  }
  return (unsigned int)GroupForFragment;
}
