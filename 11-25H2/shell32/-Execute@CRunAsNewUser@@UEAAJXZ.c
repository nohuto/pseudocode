/*
 * XREFs of ?Execute@CRunAsNewUser@@UEAAJXZ @ 0x1802472F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1802477D4 (-_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRunAsNewUser::Execute(char **this, __int64 a2, const struct _GUID *a3)
{
  int SelectedItem; // ebx
  char *v5; // rax
  char *v6; // rdi
  __int64 v7; // r10
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+28h] [rbp-20h] BYREF

  v10 = 0LL;
  SelectedItem = CExecuteCommandBase::_GetSelectedItem((CExecuteCommandBase *)(this - 2), 0, a3, &v10);
  if ( SelectedItem >= 0 )
  {
    pv = 0LL;
    SelectedItem = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v10 + 40LL))(
                     v10,
                     2147647488LL,
                     &pv);
    if ( SelectedItem < 0 )
    {
LABEL_19:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      return (unsigned int)SelectedItem;
    }
    v5 = (char *)operator new(0xC80uLL);
    v6 = v5;
    if ( !v5 )
    {
      SelectedItem = -2147024882;
      goto LABEL_18;
    }
    SelectedItem = StringCchCopyW(v5 + 112, 260LL, (char *)pv);
    if ( SelectedItem < 0 )
      goto LABEL_16;
    if ( (*((_BYTE *)this + 28) & 4) != 0 )
    {
      SelectedItem = StringCchCopyW(v6 + 632, 1024LL, this[7]);
      if ( SelectedItem < 0 )
        goto LABEL_16;
    }
    else
    {
      *((_WORD *)v6 + 316) = 0;
    }
    if ( *((char *)this + 28) >= 0 )
    {
      *((_WORD *)v6 + 1340) = 0;
    }
    else
    {
      SelectedItem = StringCchCopyW(v6 + 2680, v7, this[8]);
      if ( SelectedItem < 0 )
        goto LABEL_16;
    }
    if ( SHCreateThread(CRunAsNewUser::s_RunAsThreadProc, v6, 0xCu, 0LL) )
    {
      SelectedItem = 0;
LABEL_18:
      CoTaskMemFree(pv);
      goto LABEL_19;
    }
    SelectedItem = ResultFromKnownLastError();
    if ( SelectedItem >= 0 )
      goto LABEL_18;
LABEL_16:
    operator delete(v6, (const struct std::nothrow_t *)0xC80);
    goto LABEL_18;
  }
  return (unsigned int)SelectedItem;
}
