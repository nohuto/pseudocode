/*
 * XREFs of ?CloneVisualTree@CMicaSystemBackdropVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CSystemBackdropVisual@@SAJW4SYSTEMBACKDROP_TYPE@@PEAPEAV1@@Z
 *     ?InitializeVisualTreeClone@CSystemBackdropVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMicaSystemBackdropVisual::CloneVisualTree(__int64 a1, CBaseObject **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  CBaseObject *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v11; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  v4 = CSystemBackdropVisual::Create(2, &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      15LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\micasystembackdropvisual.cpp",
      (const char *)(unsigned int)v4);
    if ( v11 )
    {
      CBaseObject::Release(v11);
    }
    return v5;
  }
  else
  {
    v6 = v11;
    v7 = CSystemBackdropVisual::InitializeVisualTreeClone(a1, (struct tagPOINT *)v11);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        17LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\micasystembackdropvisual.cpp",
        (const char *)(unsigned int)v7);
      if ( v6 )
      {
        CBaseObject::Release(v6);
      }
      return v8;
    }
    else
    {
      *a2 = v6;
      return 0LL;
    }
  }
}
