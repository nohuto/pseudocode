/*
 * XREFs of ??$_AnimateComponent@P8IDCompThumbnail@@EAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@_EW42@PEAU3@@CSwitchItemElement@@IEAAJW4SwitchItemComponent@@P8IDCompThumbnail@@EAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@_E12@Z
 * Callers:
 *     ?AnimateComponent@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callees:
 *     ??_9IDCompThumbnail@@$BIA@AA
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ____AnimateComponent_P8IDCompThumbnail__EAAJW4DCompThumbnailAnimation__PEAUIUIAnimationStoryboardEventHandler2____EW42_PEAU3__CSwitchItemElement__IEAAJW4SwitchItemComponent__P8IDCompThumbnail__EAAJW4DCompThumbnailAnimation__PEAUIUIAnimationStoryboardEventHandler2____E12_Z(
        _QWORD *a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rcx
  int v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v17; // [rsp+40h] [rbp+18h] BYREF

  v17 = a3;
  if ( !a2 )
  {
    v14 = a1[76];
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &v17);
      v15 =  IDCompThumbnail::`vcall'{128,{flat}}(v17, a4, a5);
      v13 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          377LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
          (const char *)(unsigned int)v15);
      }
      goto LABEL_15;
    }
    return 0LL;
  }
  if ( a2 != 1 )
  {
    return 0LL;
  }
  v7 = a1[77];
  if ( v7 )
  {
    v8 =  IDCompThumbnail::`vcall'{128,{flat}}(v7, a4, a5);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        383LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
  }
  v11 = a1[75];
  if ( !v11 )
  {
    return 0LL;
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, &v17);
  if ( !v17 || (v12 =  IDCompThumbnail::`vcall'{128,{flat}}(v17, a4, a5), v13 = v12, v12 >= 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    391LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
    (const char *)(unsigned int)v12);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v13;
}
