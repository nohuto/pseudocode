/*
 * XREFs of Menus::DestroyMenuTree
 * Callers:
 *     ?DestroyMenu@Menus@@YA_NPEAX_N@Z
 *     _DestroyUMenu
 *     Menus::ApplyMenuItemOperation
 *     Menus::DeleteItem
 *     Menus::DestroyMenuTree
 * Callees:
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     Menus::DeferUMenuDestroy
 *     Menus::DestroyMenuTree
 *     Menus::DetachParentReferences
 */

char __fastcall Menus::DestroyMenuTree(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  char v7; // di
  _QWORD *v8; // rcx
  char *v9; // rbp
  __int64 v10; // rdi
  unsigned int v11; // esi
  __int64 v12; // r14
  __int64 v13; // rdx
  _BYTE v14[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h]
  char v16; // [rsp+50h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 0;
  }
  v14[0] = 0;
  v15 = 0LL;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2) + 20944) && PsGetCurrentThreadWin32Thread(v5, v4) )
  {
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14);
  }
  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v16, (struct _HEAD *)a1);
  Menus::DeferUMenuDestroy(a1, v6);
  Menus::DetachParentReferences(a1);
  if ( (unsigned int)HMMarkObjectDestroy(a1) )
  {
    v7 = 1;
LABEL_14:
    while ( 1 )
    {
      v8 = *(_QWORD **)(a1 + 104);
      if ( !v8 )
      {
        break;
      }
      if ( v8[3] )
      {
        Menus::DestroyMenuTree(v8[3]);
      }
      else
      {
        *(_QWORD *)(a1 + 104) = *v8;
        Win32FreePool(v8);
      }
    }
    if ( v7 )
    {
      v9 = *(char **)(a1 + 88);
      if ( v9 )
      {
        v10 = a1 + 40;
        v11 = 0;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL) )
        {
          do
          {
            v12 = 112LL * v11;
            *(_QWORD *)&v9[v12 + 96] = 0LL;
            v13 = *(_QWORD *)&v9[v12 + 32];
            if ( v13 )
            {
              RtlFreeHeap(
                *(PVOID *)(*(_QWORD *)(a1 + 24) + 136LL),
                0,
                (PVOID)(v13 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL)));
              *(_QWORD *)&v9[v12 + 32] = 0LL;
              *(_DWORD *)&v9[v12 + 40] = 0;
            }
            ++v11;
          }
          while ( v11 < *(_DWORD *)(*(_QWORD *)v10 + 44LL) );
          v10 = a1 + 40;
        }
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)(a1 + 24) + 136LL), 0, v9);
        *(_QWORD *)(*(_QWORD *)(a1 + 40) + 32LL) = 0LL;
        *(_QWORD *)(a1 + 88) = 0LL;
        *(_DWORD *)(*(_QWORD *)v10 + 44LL) = 0;
        *(_DWORD *)(a1 + 60) = 0;
      }
      HMFreeObject(a1);
    }
    goto LABEL_24;
  }
  v7 = 0;
  if ( *(_DWORD *)(a1 + 136) && *(_DWORD *)(a1 + 8) == 1 )
  {
    goto LABEL_14;
  }
LABEL_24:
  IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v16);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v14);
  return 1;
}
