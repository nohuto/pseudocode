/*
 * XREFs of ?GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180154620
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x180154710 (-_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x1802AA070 (-_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRibbonDeleteCommand::GetState(
        CRibbonDeleteCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  unsigned int CanRecycle; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v11; // ecx
  int v12; // eax
  CRibbonDeleteCommand *v13; // rcx
  int v14; // [rsp+30h] [rbp-38h] BYREF

  CanRecycle = 0;
  *a4 = 1;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    v14 = 0;
    if ( !((unsigned int (__fastcall *)(struct IShellItemArray *, __int64, __int64, int *))lpVtbl->GetAttributes)(
            a2,
            1LL,
            32LL,
            &v14) )
    {
      CanRecycle = -2147483638;
      if ( a3 )
      {
        v11 = *((_DWORD *)this + 3);
        CanRecycle = -2147418113;
        if ( v11 )
        {
          v13 = (CRibbonDeleteCommand *)(unsigned int)(v11 - 1);
          if ( !(_DWORD)v13 )
          {
            CanRecycle = CRibbonDeleteCommand::_CanRecycle((CRibbonDeleteCommand *)((char *)this - 16), a2);
            if ( CanRecycle )
              return CanRecycle;
            goto LABEL_7;
          }
          if ( (_DWORD)v13 != 1 )
            return CanRecycle;
        }
        else
        {
          v12 = CRibbonDeleteCommand::_CanRecycle((CRibbonDeleteCommand *)((char *)this - 16), a2);
          CanRecycle = v12;
          if ( !v12 )
          {
LABEL_7:
            *((_BYTE *)this + 16) = 1;
LABEL_8:
            *a4 = 0;
            return CanRecycle;
          }
          if ( v12 < 0 )
            return CanRecycle;
        }
        CanRecycle = CRibbonDeleteCommand::_CanDelete(v13, a2);
        if ( CanRecycle )
          return CanRecycle;
        *((_BYTE *)this + 16) = 0;
        goto LABEL_8;
      }
    }
  }
  return CanRecycle;
}
