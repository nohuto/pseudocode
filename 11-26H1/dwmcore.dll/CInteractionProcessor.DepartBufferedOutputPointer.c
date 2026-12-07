/*
 * XREFs of ?DepartBufferedOutputPointer@CInteractionProcessor@@QEAA_NIW4InputType@@@Z
 * Callers:
 *     ?DepartBufferedOutputPointer@CInteraction@@UEAA_NI@Z
 *     ?DepartBufferedOutputPointer@CInteractionRoot@@UEAA_NI@Z
 * Callees:
 *     ?GetInteractionContext@CInteractionProcessor@@QEBAJW4InputType@@PEAPEAUIInteractionContextWrapper@@@Z
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CInteractionProcessor::DepartBufferedOutputPointer(CInteractionProcessor *a1, unsigned int a2)
{
  int v2; // ebx
  __int64 v5; // rbx
  char v6; // di
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v2 = *((_DWORD *)a1 + 197);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(&v8);
  CInteractionProcessor::GetInteractionContext(a1, v2, &v8);
  v5 = v8;
  if ( v8 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 104LL))(v8, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return v6;
  }
  else
  {
    Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(&v8);
    return 0;
  }
}
