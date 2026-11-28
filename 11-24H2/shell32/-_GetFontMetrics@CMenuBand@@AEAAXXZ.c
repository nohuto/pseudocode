/*
 * XREFs of ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x180131304
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x18006F430 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x180070648 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x18013147C (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuBand::_GetFontMetrics(CMenuBand *this)
{
  char *v1; // rbx
  CMenuBandMetrics *v2; // rax
  __int64 v4; // rcx
  HWND v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // ecx
  __int64 v9; // rcx
  VARIANTARG pvarg; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp-10h] BYREF

  v1 = (char *)this + 280;
  v2 = (CMenuBandMetrics *)*((_QWORD *)this + 35);
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    if ( v2 )
      goto LABEL_6;
    v2 = (CMenuBandMetrics *)operator new(0x78uLL);
    v12 = (unsigned __int64)v2;
    if ( v2 )
    {
      *((_DWORD *)v2 + 29) = 1;
      *(_QWORD *)v2 = &CMenuBandMetrics::`vftable';
    }
    *(_QWORD *)v1 = v2;
    if ( v2 )
    {
LABEL_6:
      v4 = *((_QWORD *)this + 27);
      if ( v4 )
      {
        v5 = *(HWND *)(v4 + 16);
        if ( v5 )
        {
          CMenuBandMetrics::Init(v2, v5);
          v6 = *(_QWORD *)v1;
          LODWORD(v12) = *(_DWORD *)(*(_QWORD *)v1 + 88LL);
          LODWORD(v11) = *(_DWORD *)(v6 + 96);
          if ( !(unsigned int)CMenuBand::_CallCB(this, 0x38u, (__int64)&v12, (__int64)&v11) )
          {
            v7 = *(_QWORD *)v1;
            v8 = v11;
            *(_DWORD *)(v7 + 88) = v12;
            *(_DWORD *)(v7 + 96) = v8;
          }
        }
      }
    }
  }
  else if ( !v2 )
  {
    v9 = *((_QWORD *)this + 1);
    memset(&pvarg, 0, sizeof(pvarg));
    if ( (int)IUnknown_QueryServiceExec(v9, &SID_SMenuBandTop, &CLSID_MenuBand, 1LL, 0, 0LL, &pvarg) >= 0 )
    {
      if ( pvarg.vt == 13 && pvarg.llVal )
        (**(void (__fastcall ***)(LONGLONG, const GUID *, char *))pvarg.llVal)(pvarg.llVal, &stru_18069FDB8, v1);
      VariantClear(&pvarg);
    }
  }
}
