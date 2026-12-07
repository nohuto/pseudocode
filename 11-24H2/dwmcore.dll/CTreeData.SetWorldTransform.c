/*
 * XREFs of ?SetWorldTransform@CTreeData@@MEAAXAEBVCMILMatrix@@_NPEAV2@@Z
 * Callers:
 *     ?SetWorldTransform@CDesktopTreeData@@MEAAXAEBVCMILMatrix@@_NPEAV2@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??9CMILMatrix@@QEBA_NAEBV0@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?reset@?$unique_ptr@VCMILMatrix@@U?$default_delete@VCMILMatrix@@@std@@@std@@QEAAXPEAVCMILMatrix@@@Z
 */

void __fastcall CTreeData::SetWorldTransform(
        CTreeData *this,
        const struct CMILMatrix *a2,
        __int64 a3,
        struct CMILMatrix *a4)
{
  bool v6; // al
  __int64 v7; // rdx
  __int64 v8; // rcx
  char v9; // r8
  __int64 v10; // r9
  __int64 *v11; // rsi
  __int64 v12; // rcx
  int v13; // eax
  __int128 v14; // xmm1
  __int128 v15; // xmm2
  __int128 v16; // xmm3
  _OWORD *v17; // rax
  void *v18; // rdx
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = CMILMatrix::operator!=((float *)this + 70, (float *)a2);
  *((_BYTE *)this + 15) = v6;
  if ( v6 )
  {
    *(_OWORD *)v8 = *(_OWORD *)v7;
    *(_OWORD *)(v8 + 16) = *(_OWORD *)(v7 + 16);
    *(_OWORD *)(v8 + 32) = *(_OWORD *)(v7 + 32);
    *(_OWORD *)(v8 + 48) = *(_OWORD *)(v7 + 48);
    *(_DWORD *)(v8 + 64) = *(_DWORD *)(v7 + 64);
  }
  *((_BYTE *)this + 11) = v9;
  v11 = (__int64 *)((char *)this + 264);
  if ( a4 )
  {
    v12 = *v11;
    if ( *v11 )
    {
      v13 = *(_DWORD *)(v10 + 64);
      v14 = *(_OWORD *)(v10 + 16);
      v15 = *(_OWORD *)(v10 + 32);
      v16 = *(_OWORD *)(v10 + 48);
      *(_OWORD *)v12 = *(_OWORD *)v10;
      *(_OWORD *)(v12 + 16) = v14;
      *(_OWORD *)(v12 + 32) = v15;
      *(_OWORD *)(v12 + 48) = v16;
      *(_DWORD *)(v12 + 64) = v13;
      goto LABEL_11;
    }
    v17 = operator new(0x44uLL);
    if ( v17 )
    {
      *v17 = *(_OWORD *)a4;
      v17[1] = *((_OWORD *)a4 + 1);
      v17[2] = *((_OWORD *)a4 + 2);
      v17[3] = *((_OWORD *)a4 + 3);
      *((_DWORD *)v17 + 16) = *((_DWORD *)a4 + 16);
    }
    v18 = v17;
  }
  else
  {
    v18 = 0LL;
  }
  std::unique_ptr<CMILMatrix>::reset((void **)this + 33, v18);
LABEL_11:
  v19 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 31) + 24LL) + 928LL);
  if ( *((_QWORD *)this + 28) == v19 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      198LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\treedata.cpp",
      (const char *)v10);
  }
  *((_QWORD *)this + 28) = v19;
}
