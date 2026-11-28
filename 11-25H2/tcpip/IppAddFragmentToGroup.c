/*
 * XREFs of IppAddFragmentToGroup @ 0x1400EF460
 * Callers:
 *     IppGroupFragments @ 0x14013B678 (IppGroupFragments.c)
 * Callees:
 *     Ipv4pIsFragment @ 0x1400EF620 (Ipv4pIsFragment.c)
 *     IppFindOrCreateGroupForFragment @ 0x1400EF65C (IppFindOrCreateGroupForFragment.c)
 *     IppValidateFragment @ 0x1400EFD94 (IppValidateFragment.c)
 *     IppCheckReassemblyQuota @ 0x140101044 (IppCheckReassemblyQuota.c)
 *     IppCreateAndInsertFragmentIntoGroup @ 0x140127CC8 (IppCreateAndInsertFragmentIntoGroup.c)
 *     IPsecVerifyFragment @ 0x140188448 (IPsecVerifyFragment.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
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
        _DWORD *a12)
{
  _BYTE *v13; // r13
  __int64 *v14; // r15
  KIRQL CurrentIrql; // al
  KIRQL *v18; // r12
  _DWORD *v19; // r14
  __int64 (__fastcall *v20)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64, __int64, __int64, __int64); // rax
  char IsFragment; // al
  __int64 v23; // r8
  __int64 v24; // rdx
  int GroupForFragment; // r13d
  int v26; // eax
  int v27; // [rsp+60h] [rbp-21h] BYREF
  void *v28; // [rsp+68h] [rbp-19h] BYREF
  void *Src; // [rsp+70h] [rbp-11h] BYREF
  int v30[18]; // [rsp+78h] [rbp-9h]
  int v31; // [rsp+D0h] [rbp+4Fh] BYREF
  _QWORD *v32; // [rsp+D8h] [rbp+57h]
  int v33; // [rsp+E0h] [rbp+5Fh] BYREF
  int v34; // [rsp+E8h] [rbp+67h] BYREF

  v32 = a2;
  v13 = a8;
  v14 = a9;
  *(_QWORD *)v30 = *a2;
  Src = 0LL;
  v28 = 0LL;
  v27 = 0;
  *a10 = 0;
  v31 = 0;
  v33 = 0;
  v34 = 0;
  *v13 = 0;
  *v14 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v18 = a11;
  v19 = a12;
  *a11 = CurrentIrql;
  v20 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64, __int64, __int64, __int64))(a1 + 216);
  *v19 = 18;
  if ( v20 == Ipv4pIsFragment )
    IsFragment = Ipv4pIsFragment(
                   a1,
                   a3,
                   a4,
                   (unsigned int)&Src,
                   (__int64)&v28,
                   (__int64)&v27,
                   (__int64)&v31,
                   (__int64)&v33,
                   (__int64)&v34);
  else
    IsFragment = v20(a1, a3, a4, &Src, (__int64)&v28, (__int64)&v27, (__int64)&v31, (__int64)&v33, (__int64)&v34);
  if ( !IsFragment )
    return 0LL;
  v23 = (unsigned int)v31;
  v24 = (unsigned int)v33;
  LOBYTE(a8) = v34 != -1;
  *v13 = 1;
  GroupForFragment = IppValidateFragment(a1, v24, v23, v19);
  if ( GroupForFragment >= 0 )
  {
    GroupForFragment = IppFindOrCreateGroupForFragment(
                         a1,
                         v30[0],
                         a3,
                         a4,
                         Src,
                         v28,
                         v27,
                         a5,
                         a6,
                         (__int64)v14,
                         (__int64)v18,
                         (__int64)v19);
    if ( GroupForFragment >= 0 )
    {
      if ( a7 && (int)IPsecVerifyFragment(*(_DWORD *)v14 + 176, a3, *(_DWORD *)(a1 + 24), (_DWORD)Src, (__int64)v28) < 0 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(*v14 + 48), *v18);
        *v19 = 8;
        return (unsigned int)-1073741285;
      }
      else
      {
        GroupForFragment = IppCreateAndInsertFragmentIntoGroup(
                             a1,
                             (int)v32,
                             a3,
                             v33,
                             v31,
                             (char)a8,
                             *v14,
                             *v18,
                             (__int64)v19);
        if ( GroupForFragment >= 0 )
        {
          v26 = *(_DWORD *)(*v14 + 120);
          if ( v26 == -1 || v26 != *(_DWORD *)(*v14 + 124) )
          {
            *a10 = 0;
            IppCheckReassemblyQuota((PKSPIN_LOCK)(a1 + 22352));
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
