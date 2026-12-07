/*
 * XREFs of ?Create@CSystemBackdropVisual@@SAJW4SYSTEMBACKDROP_TYPE@@PEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CAcrylicSystemBackdropVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CLightMicaSystemBackdropVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CMicaSystemBackdropVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??0CSystemBackdropVisual@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CSpriteVisual@@UEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSystemBackdropVisual::Create(int a1, CSystemBackdropVisual **a2)
{
  unsigned int v3; // edi
  int v4; // ecx
  int v5; // ecx
  __int64 v6; // rdx
  CSystemBackdropVisual *v8; // rax
  CSystemBackdropVisual *v9; // rbx
  __int64 (__fastcall *v10)(CSpriteVisual *); // rax
  int v11; // eax
  unsigned int v12; // esi
  void **v13; // rcx
  CSystemBackdropVisual *v14; // rax
  CSystemBackdropVisual *v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  *a2 = 0LL;
  v4 = a1 - 2;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        v3 = -2147418113;
        v6 = 39LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v6,
          (__int64)"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
          (const char *)v3);
        return v3;
      }
      v14 = (CSystemBackdropVisual *)DefaultHeap::AllocClear(0xD0uLL);
      v9 = v14;
      if ( v14 )
      {
        memset_0(v14, 0, 0xD0uLL);
        CSystemBackdropVisual::CSystemBackdropVisual(v9);
        v13 = &CLightMicaSystemBackdropVisual::`vftable';
        goto LABEL_15;
      }
    }
    else
    {
      v15 = (CSystemBackdropVisual *)DefaultHeap::AllocClear(0xD0uLL);
      v9 = v15;
      if ( v15 )
      {
        memset_0(v15, 0, 0xD0uLL);
        CSystemBackdropVisual::CSystemBackdropVisual(v9);
        v13 = &CAcrylicSystemBackdropVisual::`vftable';
        goto LABEL_15;
      }
    }
LABEL_8:
    v9 = 0LL;
    goto LABEL_9;
  }
  v8 = (CSystemBackdropVisual *)DefaultHeap::AllocClear(0xD0uLL);
  v9 = v8;
  if ( !v8 )
  {
    goto LABEL_8;
  }
  memset_0(v8, 0, 0xD0uLL);
  CSystemBackdropVisual::CSystemBackdropVisual(v9);
  v13 = &CMicaSystemBackdropVisual::`vftable';
LABEL_15:
  *(_QWORD *)v9 = v13;
LABEL_9:
  if ( !v9 )
  {
    v3 = -2147024882;
    v6 = 42LL;
    goto LABEL_5;
  }
  v10 = *(__int64 (__fastcall **)(CSpriteVisual *))(*(_QWORD *)v9 + 8LL);
  if ( v10 == CSpriteVisual::Initialize )
  {
    v11 = CSpriteVisual::Initialize(v9);
  }
  else
  {
    v11 = v10(v9);
  }
  v12 = v11;
  if ( v11 >= 0 )
  {
    *a2 = v9;
    return v3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    44LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
    (const char *)(unsigned int)v11);
  CBaseObject::Release(v9);
  return v12;
}
