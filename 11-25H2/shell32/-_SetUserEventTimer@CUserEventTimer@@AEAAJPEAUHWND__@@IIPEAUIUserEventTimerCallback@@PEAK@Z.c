/*
 * XREFs of ?_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x1803AFF70
 * Callers:
 *     ?SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x1803AFB40 (-SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z @ 0x1803AFD58 (-_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUserEventTimer::_SetUserEventTimer(
        CUserEventTimer *this,
        HWND a2,
        int a3,
        unsigned int a4,
        IUnknown *punk,
        unsigned int *a6)
{
  unsigned int v9; // esi
  _DWORD *v10; // rax
  _DWORD *v11; // r14
  unsigned int *v12; // rdi
  unsigned int i; // esi
  int v14; // eax
  UINT_PTR v15; // rax
  struct _DPA *v16; // rcx
  int v17; // edx
  _DWORD *v18; // rax

  v9 = -2147024882;
  v10 = operator new(0x28uLL);
  v11 = v10;
  if ( v10 )
  {
    v12 = v10 + 3;
    *(_QWORD *)v10 = a2;
    if ( a2 )
    {
      v10[2] = a3;
      *v12 = *a6;
    }
    else
    {
      *((_QWORD *)v10 + 3) = punk;
    }
    if ( !*v12 )
    {
      for ( i = 4096; i <= 0xDDDD1000; ++i )
      {
        if ( (int)CUserEventTimer::_GetTimerDetailsIndex(this, a2, i) < 0 )
          break;
      }
      if ( i <= 0xDDDD1000 )
        *v12 = i;
      if ( !*v12 )
        goto LABEL_26;
    }
    v11[4] = a4;
    v14 = a4 / *((_DWORD *)this + 11);
    v11[8] = 1;
    v11[5] = v14;
    if ( DPA_InsertPtr(*((HDPA *)this + 2), 0x7FFFFFFF, v11) == -1 )
      goto LABEL_26;
    v9 = 0;
    *a6 = *v12;
    if ( !*((_QWORD *)this + 3) )
    {
      v15 = SetTimer(*((HWND *)this + 4), 0x3E8uLL, *((_DWORD *)this + 11), 0LL);
      *((_QWORD *)this + 3) = v15;
      if ( !v15 )
      {
        v16 = (struct _DPA *)*((_QWORD *)this + 2);
        if ( v16 )
          v17 = *(_DWORD *)v16;
        else
          v17 = 0;
        DPA_DeletePtr(v16, v17 - 1);
      }
    }
    if ( *((_QWORD *)this + 3) )
    {
      if ( !a2 )
      {
        IUnknown_SetSite(punk, (IUnknown *)this);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
      }
      if ( !*((_DWORD *)this + 10) )
      {
        v18 = (_DWORD *)*((_QWORD *)this + 2);
        if ( v18 )
        {
          if ( *v18 == 1 )
            *((_DWORD *)this + 10) = GetTickCount();
        }
      }
    }
    else
    {
LABEL_26:
      *a6 = 0;
      operator delete(v11, (const struct std::nothrow_t *)0x28);
      return (unsigned int)-2147467259;
    }
  }
  return v9;
}
