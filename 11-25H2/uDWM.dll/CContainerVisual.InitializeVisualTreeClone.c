/*
 * XREFs of ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CContainerVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CAtlasedRectsVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CRenderDataVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CTopLevelWindow@@AEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CWindowBackgroundTreatmentVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CWindowBorder@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?CloneVisualTree@CCanvasVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CClientArea@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CRenderDataVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?GetIterator@VisualCollection@@QEAA?AVVisualCollectionIterator@@XZ
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContainerVisual::InitializeVisualTreeClone(__int64 a1, CContainerVisual *a2, unsigned int a3)
{
  char v6; // di
  char v7; // r15
  unsigned int v8; // esi
  _BYTE *v9; // rcx
  __int64 (__fastcall *v10)(_QWORD, _QWORD, _QWORD); // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  DWORD v15; // r9d
  unsigned int v16; // [rsp+20h] [rbp-30h]
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+3Ch] [rbp-14h]
  char v19; // [rsp+40h] [rbp-10h]
  char v20; // [rsp+41h] [rbp-Fh]
  CBaseObject *v21; // [rsp+80h] [rbp+30h] BYREF

  v21 = 0LL;
  VisualCollection::GetIterator(a1 + 144, (__int64)&v17);
  v6 = v20;
  v7 = v19;
  v8 = v18;
  while ( 1 )
  {
    if ( v7 )
    {
      if ( !v6 )
      {
        ++v8;
      }
    }
    else
    {
      v7 = 1;
      v8 = 0;
    }
    if ( v8 >= *(_DWORD *)(v17 + 32) )
    {
      v6 = 1;
    }
    if ( v6 )
    {
      break;
    }
    v9 = *(_BYTE **)(*(_QWORD *)(v17 + 8) + 8LL * v8);
    if ( (v9[36] & 8) == 0 )
    {
      v10 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 136LL);
      if ( (char *)v10 == (char *)CCanvasVisual::CloneVisualTree )
      {
        v11 = CCanvasVisual::CloneVisualTree((__int64)v9, &v21);
      }
      else if ( (char *)v10 == (char *)CRenderDataVisual::CloneVisualTree )
      {
        v11 = CRenderDataVisual::CloneVisualTree((__int64)v9, &v21, a3);
      }
      else if ( (char *)v10 == (char *)CClientArea::CloneVisualTree )
      {
        v11 = CClientArea::CloneVisualTree((__int64)v9, &v21, a3);
      }
      else
      {
        v11 = v10(v9, &v21, a3);
      }
      v12 = v11;
      if ( v11 < 0 )
      {
        v15 = v11;
        v16 = 234;
        goto LABEL_23;
      }
      v13 = CContainerVisual::AddChild(a2, (CMILRefCountBase ***)v21);
      v12 = v13;
      if ( v13 < 0 )
      {
        v16 = 236;
        goto LABEL_27;
      }
      if ( v21 )
      {
        CBaseObject::Release(v21);
        v21 = 0LL;
      }
    }
  }
  v13 = CVisual::InitializeVisualTreeClone(a1, (struct tagPOINT *)a2);
  v12 = v13;
  if ( v13 >= 0 )
  {
    goto LABEL_16;
  }
  v16 = 243;
LABEL_27:
  v15 = v13;
LABEL_23:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, v16, 0LL);
LABEL_16:
  if ( v21 )
  {
    CBaseObject::Release(v21);
  }
  return v12;
}
