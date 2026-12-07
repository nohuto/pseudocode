/*
 * XREFs of ?CalculateFrameTargets@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callers:
 *     ?ProcessManipulationInfo@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callees:
 *     ?ConvertToInputType@@YA?AW4InputType@@KI@Z
 *     ?IsMousewheelFrame@CManipulationFrame@@QEBA_NXZ
 *     ?Lookup@?$CMap@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEBA?AV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@AEBI@Z
 *     ?ProcessInput@CGestureTargetingManager@@SAJPEBUIManipulationContext@@AEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@@Z
 *     ?ProcessInteractions@CGestureTargetingManager@@SAXPEAUIManipulationContext@@W4InputType@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CManipulationManager::CalculateFrameTargets(CManipulationManager *this, struct CManipulationFrame *a2)
{
  unsigned int v4; // ebp
  bool IsMousewheelFrame; // r15
  __int64 v6; // rdx
  __int64 v7; // r14
  struct IManipulationContext *v8; // rbx
  __int64 v9; // rax
  int v10; // ebp
  __int64 v11; // rbx
  __int64 v12; // rcx
  unsigned int v13; // eax
  CManipulationContext *v14; // r8
  struct IManipulationContext *v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  IsMousewheelFrame = CManipulationFrame::IsMousewheelFrame(a2);
  if ( *(_DWORD *)(v6 + 16) )
  {
    do
    {
      v7 = 248LL * v4;
      CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::Lookup(
        (__int64)this + 160,
        (__int64 (__fastcall ****)(_QWORD))&v15,
        (struct CManipulationFrame *)((char *)a2 + v7 + 372));
      v8 = v15;
      if ( v15 )
      {
        if ( (*(_DWORD *)((_BYTE *)a2 + v7 + 380) & 0x40004) != 0 || IsMousewheelFrame )
        {
          if ( (int)CGestureTargetingManager::ProcessInput(
                      v15,
                      (const struct tagPOINTER_INFO *)((char *)a2 + v7 + 368),
                      (struct CManipulationFrame *)((char *)a2 + v7 + 368)) < 0 )
          {
            *((_DWORD *)v8 + 6) = 1;
          }
          else if ( *((_DWORD *)v8 + 6) != 1 )
          {
            *((_DWORD *)v8 + 6) = 2;
          }
        }
        if ( v8 )
        {
          v9 = *(_QWORD *)v8;
          v15 = 0LL;
          (*(void (__fastcall **)(struct IManipulationContext *))(v9 + 8))(v8);
        }
      }
      ++v4;
    }
    while ( v4 < *((_DWORD *)a2 + 4) );
  }
  v10 = 0;
  if ( *((int *)this + 48) > 0 )
  {
    v11 = 0LL;
    do
    {
      if ( *(_DWORD *)(*(_QWORD *)(v11 + *((_QWORD *)this + 23)) + 24LL) == 2 )
      {
        v13 = ConvertToInputType(*((_DWORD *)a2 + 92), *((_DWORD *)a2 + 95));
        CGestureTargetingManager::ProcessInteractions(v14, v13);
      }
      ++v10;
      v12 = *(_QWORD *)(*((_QWORD *)this + 23) + v11);
      v11 += 8LL;
      *(_DWORD *)(v12 + 24) = 0;
    }
    while ( v10 < *((_DWORD *)this + 48) );
  }
}
