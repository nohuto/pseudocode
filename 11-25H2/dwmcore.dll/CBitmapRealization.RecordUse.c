/*
 * XREFs of ?RecordUse@CBitmapRealization@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RecordUse@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NXZ
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBitmapRealization::RecordUse(CBitmapRealization *this, struct CDrawingContext *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbp
  int v7; // eax
  unsigned int v8; // esi
  int v10; // ecx
  __int64 v11; // rax
  char v12; // si
  int v13; // ecx
  int v14; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v15; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v16[16]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 16LL))((char *)a2 + 24);
  v5 = *(_QWORD *)this;
  v6 = v4;
  v15 = 0LL;
  v7 = (*(__int64 (__fastcall **)(CBitmapRealization *, __int64, _QWORD **))(v5 + 104))(this, v4, &v15);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\bitmaprealization.cpp",
      (const char *)(unsigned int)v7);
    if ( v15 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
    }
    return v8;
  }
  (*(void (__fastcall **)(CBitmapRealization *, int *))(*(_QWORD *)this + 48LL))(this, &v14);
  if ( ((v14 + 3) & 0xFFFFFFFD) != 0 )
  {
    v10 = *((_DWORD *)a2 + 16);
    if ( v14 == -1 || v14 == v10 || v10 == -3 )
    {
      *((_BYTE *)a2 + 7981) = 1;
    }
    else
    {
      *((_BYTE *)a2 + 7984) = 1;
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(CBitmapRealization *))(*(_QWORD *)this + 56LL))(this) )
  {
    if ( *((_BYTE *)g_pComposition + 6506) )
    {
      *((_BYTE *)a2 + 7983) = 1;
    }
    else
    {
      *((_BYTE *)a2 + 7980) = 1;
    }
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(v15[1] + 24LL))(v15 + 1, v16);
  v12 = IsDXGIColorSpaceHDR(*(enum DXGI_COLOR_SPACE_TYPE *)(v11 + 8));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl) )
  {
    if ( ((v14 + 3) & 0xFFFFFFFD) != 0 )
    {
      v13 = *(_DWORD *)(v6 + 8);
      if ( v14 != -1 && v14 != v13 && v13 != -3 )
      {
        if ( !v12
          && (*((_BYTE *)this + 162) & 1) == 0
          && !IsDXGIColorSpaceHDR(*((enum DXGI_COLOR_SPACE_TYPE *)this + 18)) )
        {
          goto LABEL_26;
        }
        goto LABEL_25;
      }
    }
  }
  if ( v12 )
  {
LABEL_25:
    *((_BYTE *)a2 + 7982) = 1;
  }
LABEL_26:
  if ( v15 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
  }
  return 0LL;
}
