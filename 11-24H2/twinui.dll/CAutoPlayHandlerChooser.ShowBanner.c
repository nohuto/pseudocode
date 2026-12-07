/*
 * XREFs of ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z
 * Callers:
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAutoPlayHandlerChooser::ShowBanner(CAutoPlayHandlerChooser *this, int a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v9 = 0;
    v3 = *((_QWORD *)this + 26);
    if ( !v3 || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 360LL))(v3, &v9) >= 0 )
    {
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 256LL))(this, 0LL);
      CAutoPlayHandlerChooser::ShowTimeout(this, 0, 0);
      v4 = *((_QWORD *)this + 29);
      v5 = StrToID((__int64)L"DetailText");
      Descendent = DirectUI::Element::FindDescendent(v4, v5);
      if ( Descendent )
      {
        v7 = *((_QWORD *)this + 39);
        if ( v7 )
        {
          DirectUI::Element::SetContentString(Descendent, v7);
        }
      }
      v8 = *((_QWORD *)this + 26);
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 368LL))(v8, v9);
      }
    }
  }
}
