/*
 * XREFs of ?CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z @ 0x1400A7EC8
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14004434C (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1400664B8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EncryptHandle::CreateEncryptHandle(_QWORD *a1, int a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v6; // rax
  unsigned int v7; // edi

  if ( a2 )
  {
    if ( a2 != 1 )
      return 2147942414LL;
    v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v4 = v3;
    if ( v3 )
    {
      v3[1] = 0LL;
      v3[2] = 0LL;
      *v3 = &OutOfProcEncryptHandle::`vftable';
    }
    else
    {
      v4 = 0LL;
    }
    if ( !v4 )
      return 2147942414LL;
  }
  else
  {
    v6 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v4 = v6;
    if ( !v6 )
      return 2147942414LL;
    v6[9] = 0LL;
    *v6 = &InProcEncryptHandle::`vftable';
    memset_0(v6 + 1, 0, 0x40uLL);
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *, __int64))(*v4 + 80LL))(v4, 1LL);
  else
    *a1 = v4;
  return v7;
}
