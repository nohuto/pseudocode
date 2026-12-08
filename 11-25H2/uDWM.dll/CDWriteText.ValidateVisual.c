/*
 * XREFs of ?ValidateVisual@CDWriteText@@UEAAJXZ
 * Callers:
 *     ?RenderRecursive@CVisual@@UEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateTextBrush@CDWriteText@@IEAAJPEAPEAUICompositionBrush@Composition@UI@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDWriteText::ValidateVisual(CDWriteText *this, __int64 a2, __int64 a3)
{
  unsigned int *v4; // rbx
  int v5; // ebp
  int v6; // eax
  unsigned int v7; // esi
  unsigned int *v8; // rsi
  int v9; // eax
  unsigned int *v10; // r14
  int v11; // eax
  unsigned int v12; // edi
  struct Windows::UI::Composition::ICompositionBrush *v13; // rcx
  struct Windows::UI::Composition::ICompositionBrush *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::UI::Composition::ICompositionBrush *v17; // [rsp+40h] [rbp+8h] BYREF

  v4 = (unsigned int *)((char *)this + 32);
  v5 = *((_DWORD *)this + 8) & 2;
  v6 = CVisual::ValidateVisual(this, a2, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      214LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  else
  {
    if ( v5 )
    {
      v8 = v4;
    }
    else
    {
      if ( (*v4 & 0x1000) == 0 )
      {
        return 0LL;
      }
      v8 = (unsigned int *)((char *)this + 32);
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)&v17);
    v9 = CDWriteText::CreateTextBrush(this, &v17);
    v10 = v4;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        219LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
        (const char *)(unsigned int)v9);
      v10 = v8;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::UI::Composition::ICompositionBrush *))(**((_QWORD **)this + 18)
                                                                                                  + 56LL))(
            *((_QWORD *)this + 18),
            v17);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *v10 = *v4 & 0xFFFFEFFF;
      v13 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionBrush *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      220LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v11);
    v15 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionBrush *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return v12;
  }
}
