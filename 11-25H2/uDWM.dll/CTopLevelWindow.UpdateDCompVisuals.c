/*
 * XREFs of ?UpdateDCompVisuals@CTopLevelWindow@@AEAAXXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTopLevelWindow::UpdateDCompVisuals(CTopLevelWindow *this)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  CContainerVisual *v5; // rcx
  void (*v6)(void); // rax

  v1 = *((_QWORD *)this + 89);
  if ( v1 && *(_DWORD *)(v1 + 560) )
  {
    v3 = 0LL;
    do
    {
      v4 = *(_QWORD *)(*(_QWORD *)(v1 + 536) + 8 * v3);
      if ( *(_BYTE *)(v4 + 34) )
      {
        v5 = *(CContainerVisual **)(v4 + 104);
        v6 = *(void (**)(void))(*(_QWORD *)v5 + 48LL);
        if ( (char *)v6 == (char *)CContainerVisual::RenderRecursive )
        {
          CContainerVisual::RenderRecursive(v5);
        }
        else
        {
          v6();
        }
      }
      v1 = *((_QWORD *)this + 89);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < *(_DWORD *)(v1 + 560) );
  }
}
