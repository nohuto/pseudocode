/*
 * XREFs of ?TargetFrameInput@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callers:
 *     ?ProcessManipulationInfo@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 *     ?RouteFrameInput@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callees:
 *     ??4?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?FindKey@?$CMap@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEBAHAEBI@Z
 *     ?ProcessHandledInteractionsForNonHandlers@CGestureTargetingManager@@SAJPEAUIManipulationContext@@_KW4InertiaFrameType@@AEBUManipulationThreadTelemetryData@@@Z
 *     ?TargetPointer@CManipulationManager@@IEAAXPEAVCManipulationContext@@PEAVCManipulationFrame@@KPEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CManipulationManager::TargetFrameInput(CManipulationManager *this, struct CManipulationFrame *a2)
{
  unsigned __int64 v2; // r15
  unsigned int i; // r14d
  unsigned __int64 v6; // r10
  __int64 v7; // rbp
  char *v8; // r12
  unsigned __int64 v9; // rax
  int Key; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct CManipulationContext *v14; // rbx
  void *v15; // r9
  int v16; // ebp
  int v17; // eax
  __int64 v18; // r10
  int v19; // ebp
  __int64 v20; // rbx
  unsigned int v21; // r8d
  int v22; // eax
  __int64 v23; // r12
  __int64 v24; // r11
  __int64 v25; // rcx
  struct CManipulationContext *v26; // [rsp+60h] [rbp+8h] BYREF
  void *v27; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0LL;
  for ( i = 0; i < *((_DWORD *)a2 + 4); ++i )
  {
    v6 = *((_QWORD *)this + 35);
    v7 = 248LL * i;
    v8 = (char *)a2 + v7;
    if ( v6 )
    {
      v9 = *((_QWORD *)this + 36) * (*(_QWORD *)((char *)a2 + v7 + 448) / v6)
         + *((_QWORD *)this + 36) * (*(_QWORD *)((char *)a2 + v7 + 448) % v6) / v6;
    }
    else
    {
      v9 = 1000LL * *(unsigned int *)((char *)a2 + v7 + 432);
    }
    if ( v2 >= v9 )
    {
      v9 = v2;
    }
    v2 = v9;
    if ( (*((_BYTE *)a2 + 176) & 2) == 0 || *(_QWORD *)((char *)a2 + v7 + 392) == -1LL )
    {
      Key = CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::FindKey(
              (__int64)this + 160,
              (_DWORD *)v8 + 93);
      if ( Key == -1 )
      {
        v14 = 0LL;
        v26 = 0LL;
      }
      else
      {
        v14 = *(struct CManipulationContext **)(*(_QWORD *)(v12 + 8) + 8LL * Key);
        v26 = v14;
        if ( v14 )
        {
          (**(void (__fastcall ***)(struct CManipulationContext *))v14)(v14);
        }
      }
      if ( (((*(_DWORD *)((_BYTE *)a2 + v7 + 380) & 0x20006) - 0x20000) & 0xFFFFFFFD) == 0 )
      {
        Microsoft::WRL::ComPtr<CManipulationContext>::operator=((__int64 *)&v26, (_QWORD *)this + 30);
        v14 = v26;
      }
      v15 = 0LL;
      v27 = 0LL;
      if ( v14 )
      {
        CManipulationManager::TargetPointer(this, v14, a2, i, &v27);
        v15 = v27;
      }
      *(_QWORD *)((char *)a2 + v7 + 392) = v15;
      if ( v15 != (void *)-1LL )
      {
        *((_BYTE *)a2 + 176) |= 1u;
        if ( (*((_BYTE *)a2 + 176) & 2) == 0 )
        {
          v13 = i;
          v16 = *((_DWORD *)v8 + 93);
          v17 = *((_DWORD *)this + 58) - 1;
          v18 = v17;
          if ( v17 >= 0 )
          {
            while ( 1 )
            {
              v23 = *((_QWORD *)this + 28);
              v11 = 0LL;
              v24 = *(_QWORD *)(v23 + 8 * v18);
              if ( (unsigned int)v13 < *(_DWORD *)(v24 + 16)
                && *(_DWORD *)(248LL * (unsigned int)v13 + v24 + 372) == v16 )
              {
                v11 = (unsigned int)v13;
              }
              else
              {
                while ( (unsigned int)v11 < *(_DWORD *)(v24 + 16) )
                {
                  if ( *(_DWORD *)(248LL * (unsigned int)v11 + v24 + 372) == v16 )
                  {
                    v13 = (unsigned int)v11;
                    goto LABEL_40;
                  }
                  v11 = (unsigned int)(v11 + 1);
                }
                if ( (_DWORD)v11 == *(_DWORD *)(v24 + 16) )
                {
                  break;
                }
              }
LABEL_40:
              v25 = 248LL * (unsigned int)v11;
              if ( *(_QWORD *)(v25 + v24 + 392) == -1LL )
              {
                *(_QWORD *)(v25 + v24 + 392) = v15;
                *(_BYTE *)(*(_QWORD *)(v23 + 8 * v18--) + 176LL) |= 1u;
                if ( v18 >= 0 )
                {
                  continue;
                }
              }
              break;
            }
          }
        }
      }
      if ( v14 )
      {
        (*(void (__fastcall **)(struct CManipulationContext *, __int64, __int64))(*(_QWORD *)v14 + 8LL))(v14, v11, v13);
      }
    }
  }
  v19 = 0;
  if ( *((int *)this + 48) > 0 )
  {
    v20 = 0LL;
    do
    {
      v21 = 0;
      if ( *((_DWORD *)a2 + 4) == 1 && (*((_DWORD *)a2 + 95) & 0x800000) != 0 )
      {
        v22 = *((_DWORD *)a2 + 110);
        if ( v22 == 571 )
        {
          v21 = 1;
        }
        else if ( v22 == 572 )
        {
          v21 = 2;
        }
      }
      CGestureTargetingManager::ProcessHandledInteractionsForNonHandlers(
        *(_QWORD *)(*((_QWORD *)this + 23) + v20),
        v2,
        v21,
        (__int64)a2 + 184);
      ++v19;
      v20 += 8LL;
    }
    while ( v19 < *((_DWORD *)this + 48) );
  }
}
