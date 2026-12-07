/*
 * XREFs of ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ
 * Callers:
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSwitchItemElement::_UpdateBorder(CSwitchItemElement *this)
{
  int Color; // eax
  __int64 *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  _DWORD v6[4]; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v7[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_QWORD *)this + 78) )
  {
    if ( CMultitaskingViewElementBase::_ShouldRenderAsFocused(this) )
    {
      v7[0] = *((_DWORD *)this + 101);
      Color = CImmersiveColor::GetColor(0xB2u);
      v3 = (__int64 *)*((_QWORD *)this + 78);
      v7[1] = Color;
      v7[2] = 1065353216;
      v4 = *v3;
      v6[0] = 0;
      v6[1] = 0;
      v6[2] = 0;
      v5 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, _DWORD *))(v4 + 216))(v3, v7, v6);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          237LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
          (const char *)(unsigned int)v5);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 78) + 224LL))(*((_QWORD *)this + 78));
    }
  }
}
