/*
 * XREFs of ?InsertAtlasImageAtIndex@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@I@Z
 * Callers:
 *     ?AddAtlasImage@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@@Z
 *     ?InsertAfterAtlasImage@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@0@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAtlasedRectsVisual::InsertAtlasImageAtIndex(
        CAtlasedRectsVisual *this,
        struct CAtlasedImage *a2,
        unsigned int a3,
        __int64 a4)
{
  char *v4; // rsi
  __int64 v5; // rbp
  DWORD v7; // ebx
  DWORD v8; // r14d
  __int64 v9; // rdx
  __int64 v10; // r8
  _QWORD *v11; // r9
  CMILRefCountBase **v12; // rdx
  CMILRefCountBase **v13; // r9
  void (__fastcall *v14)(CVisual *, int); // rax
  unsigned int v16; // eax
  CMILRefCountBase **v17; // [rsp+50h] [rbp+8h] BYREF
  CMILRefCountBase *v18; // [rsp+58h] [rbp+10h] BYREF

  v18 = a2;
  v4 = (char *)this + 200;
  v5 = a3;
  if ( a3 > *((_DWORD *)this + 56) )
  {
    v7 = -2147024809;
    v16 = 449;
    v8 = -2147024809;
    goto LABEL_13;
  }
  v17 = &v18;
  v7 = DynArrayImpl<0>::Grow((__int64)this + 200, 8u, 1, a4, (unsigned __int64 *)&v17);
  v8 = v7;
  if ( (v7 & 0x80000000) != 0 )
  {
    v16 = 459;
LABEL_13:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, v16, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x3Eu, 0LL);
    return v7;
  }
  v9 = *((unsigned int *)v4 + 6);
  v10 = *(_QWORD *)v4;
  *((_DWORD *)v4 + 6) = v9 + 1;
  if ( (unsigned int)v9 > (unsigned int)v5 )
  {
    v11 = (_QWORD *)(v10 + 8 * v9);
    do
    {
      v9 = (unsigned int)(v9 - 1);
      *v11-- = *(_QWORD *)(v10 + 8 * v9);
    }
    while ( (unsigned int)v9 > (unsigned int)v5 );
  }
  v12 = v17;
  v13 = (CMILRefCountBase **)(v10 + 8 * v5);
  if ( v17 >= v13 && (unsigned __int64)v17 < v10 + 8 * ((unsigned __int64)*((unsigned int *)v4 + 6) - 1) )
  {
    v12 = v17 + 1;
  }
  *v13 = *v12;
  CMILRefCountBase::AddRef(v18);
  *((_QWORD *)v18 + 10) = this;
  v14 = *(void (__fastcall **)(CVisual *, int))(*(_QWORD *)this + 24LL);
  if ( (char *)v14 == (char *)CVisual::PropagateDirtyChildren )
  {
    CVisual::PropagateDirtyChildren(this);
  }
  else if ( v14 == CVisual::SetDirtyFlags )
  {
    CVisual::SetDirtyFlags(this, 0x2000);
  }
  else
  {
    v14(this, 0x2000);
  }
  return v7;
}
