/*
 * XREFs of ?AddCursorInvalidRects@CCaptureRenderTarget@@IEAAXXZ
 * Callers:
 *     ?UpdateTargetDirty@CCaptureRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callees:
 *     ?ForEachCursorVisual@CComposition@@QEAAJV?$function@$$A6AJPEAVCVisual@@PEAVCVisualTree@@@Z@std@@@Z
 *     ?GetRootVisualTree@CVisualTree@@QEBAPEAV1@XZ
 *     ?GetVisualTreeNoRef@CVisual@@QEBAPEAVCVisualTree@@XZ
 */

void __fastcall CCaptureRenderTarget::AddCursorInvalidRects(CVisualTree **this)
{
  struct CVisualTree *v2; // r11
  CVisual *v3; // r10
  struct CVisualTree *VisualTreeNoRef; // rax
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-60h]
  __int64 (__fastcall **v9)(); // [rsp+38h] [rbp-48h] BYREF
  __int128 v10; // [rsp+40h] [rbp-40h]
  __int64 *v11; // [rsp+50h] [rbp-30h]
  __int64 (__fastcall ***v12)(); // [rsp+70h] [rbp-10h]
  struct CVisualTree *RootVisualTree; // [rsp+90h] [rbp+10h] BYREF
  __int64 v14; // [rsp+98h] [rbp+18h] BYREF

  RootVisualTree = CVisualTree::GetRootVisualTree(this[14]);
  v14 = *((_QWORD *)v2 + 9);
  if ( RootVisualTree == v2 && this[365] )
  {
    v3 = this[365];
    do
    {
      VisualTreeNoRef = CVisual::GetVisualTreeNoRef(v3);
      if ( VisualTreeNoRef )
      {
        RootVisualTree = VisualTreeNoRef;
      }
      v3 = *(CVisual **)(v5 + 88);
    }
    while ( v3 );
    v14 = v6;
  }
  v7 = (__int64)this[3];
  *((_QWORD *)&v8 + 1) = &RootVisualTree;
  *(_QWORD *)&v8 = this;
  v9 = off_18032B418;
  v12 = &v9;
  v10 = v8;
  v11 = &v14;
  CComposition::ForEachCursorVisual(v7, (__int64)&v9);
}
