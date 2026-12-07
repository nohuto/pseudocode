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

char __fastcall Menus::DestroyMenuTree(__int64 a1)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // di
  _QWORD *v6; // rcx
  char *v7; // rbp
  __int64 v8; // rdi
  unsigned int v9; // esi
  __int64 v10; // r14
  __int64 v11; // rdx
  _BYTE v12[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]
  char v14; // [rsp+50h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 0;
  }
  v12[0] = 0;
  v13 = 0LL;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1) + 20944) && PsGetCurrentThreadWin32Thread(v4, v3) )
  {
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v12);
  }
  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v14, (struct _HEAD *)a1);
  Menus::DeferUMenuDestroy(a1);
  Menus::DetachParentReferences(a1);
  if ( (unsigned int)HMMarkObjectDestroy(a1) )
  {
    v5 = 1;
LABEL_14:
    while ( 1 )
    {
      v6 = *(_QWORD **)(a1 + 104);
      if ( !v6 )
      {
        break;
      }
      if ( v6[3] )
      {
        Menus::DestroyMenuTree(v6[3]);
      }
      else
      {
        *(_QWORD *)(a1 + 104) = *v6;
        Win32FreePool(v6);
      }
    }
    if ( v5 )
    {
      v7 = *(char **)(a1 + 88);
      if ( v7 )
      {
        v8 = a1 + 40;
        v9 = 0;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL) )
        {
          do
          {
            v10 = 112LL * v9;
            *(_QWORD *)&v7[v10 + 96] = 0LL;
            v11 = *(_QWORD *)&v7[v10 + 32];
            if ( v11 )
            {
              RtlFreeHeap(
                *(PVOID *)(*(_QWORD *)(a1 + 24) + 136LL),
                0,
                (PVOID)(v11 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL)));
              *(_QWORD *)&v7[v10 + 32] = 0LL;
              *(_DWORD *)&v7[v10 + 40] = 0;
            }
            ++v9;
          }
          while ( v9 < *(_DWORD *)(*(_QWORD *)v8 + 44LL) );
          v8 = a1 + 40;
        }
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)(a1 + 24) + 136LL), 0, v7);
        *(_QWORD *)(*(_QWORD *)(a1 + 40) + 32LL) = 0LL;
        *(_QWORD *)(a1 + 88) = 0LL;
        *(_DWORD *)(*(_QWORD *)v8 + 44LL) = 0;
        *(_DWORD *)(a1 + 60) = 0;
      }
      HMFreeObject(a1);
    }
    goto LABEL_24;
  }
  v5 = 0;
  if ( *(_DWORD *)(a1 + 136) && *(_DWORD *)(a1 + 8) == 1 )
  {
    goto LABEL_14;
  }
LABEL_24:
  IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v14);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v12);
  return 1;
}
