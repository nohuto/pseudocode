/*
 * XREFs of ?UpdateLayout@CContainerVisual@@UEAAJ_N@Z
 * Callers:
 *     ?UpdateLayout@CAtlasedRectsVisual@@UEAAJ_N@Z
 *     ?UpdateLayout@CRenderDataVisual@@UEAAJ_N@Z
 *     ?UpdateLayout@CTopLevelWindow@@UEAAJ_N@Z
 * Callees:
 *     ?GetIterator@VisualCollection@@QEAA?AVVisualCollectionIterator@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     ?UpdateLayout@CVisual@@UEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContainerVisual::UpdateLayout(CContainerVisual *this, char a2)
{
  signed __int32 updated; // eax
  unsigned __int32 v5; // esi
  __int64 v6; // r14
  char v7; // bl
  char v8; // bp
  unsigned int v9; // edi
  CVisual *v10; // rcx
  void (__fastcall *v11)(CVisual *, int); // rax
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-2Ch]
  char v15; // [rsp+40h] [rbp-28h]
  char v16; // [rsp+41h] [rbp-27h]

  updated = CVisual::UpdateLayout(this);
  v5 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x2Bu, 0LL);
  }
  else if ( a2 )
  {
    VisualCollection::GetIterator((__int64)this + 144, (__int64)&v13);
    v6 = v13;
    v7 = v16;
    v8 = v15;
    v9 = v14;
    while ( 1 )
    {
      if ( v8 )
      {
        if ( !v7 )
        {
          ++v9;
        }
      }
      else
      {
        v8 = 1;
        v9 = 0;
      }
      if ( v9 >= *(_DWORD *)(v6 + 32) )
      {
        v7 = 1;
      }
      if ( v7 )
      {
        break;
      }
      v10 = *(CVisual **)(*(_QWORD *)(v6 + 8) + 8LL * v9);
      v11 = *(void (__fastcall **)(CVisual *, int))(*(_QWORD *)v10 + 24LL);
      if ( v11 == CVisual::SetDirtyFlags )
      {
        CVisual::SetDirtyFlags(v10, 2);
      }
      else
      {
        v11(v10, 2);
      }
    }
  }
  return v5;
}
