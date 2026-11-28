/*
 * XREFs of HasDefaultSaveLocation @ 0x1805324F4
 * Callers:
 *     LibraryEnsureSaveLocation @ 0x180533058 (LibraryEnsureSaveLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     IsDefaultPublicSaveLocation @ 0x1805325BC (IsDefaultPublicSaveLocation.c)
 *     IsDefaultSaveLocation @ 0x180532644 (IsDefaultSaveLocation.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HasDefaultSaveLocation(__int64 *a1, int a2)
{
  __int64 v2; // rax
  unsigned int v4; // ebx
  unsigned int v6; // edi
  __int64 v7; // rax
  unsigned int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-20h] BYREF

  v2 = *a1;
  v4 = 0;
  v11 = 0;
  v6 = 0;
  if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(v2 + 104))(a1, &v11) >= 0 )
  {
    while ( !v4 )
    {
      if ( v6 >= v11 )
        break;
      v7 = *a1;
      v10 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v7 + 112))(a1, v6, &v10) < 0 )
        break;
      if ( a2 == 2 )
        v8 = IsDefaultSaveLocation(v10);
      else
        v8 = IsDefaultPublicSaveLocation(v10);
      v4 = v8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      ++v6;
    }
  }
  return v4;
}
