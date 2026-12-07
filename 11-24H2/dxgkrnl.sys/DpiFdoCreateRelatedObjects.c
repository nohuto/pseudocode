/*
 * XREFs of DpiFdoCreateRelatedObjects
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?Acquire@CHILD_RELATIONS_AUTO_LOCK@@QEAAXXZ
 *     ?DmmInitializeAdapter@@YAJQEAX@Z
 *     ?IsTargetPartOfMux@DISPLAY_MUX_MGR@@QEAAJU_LUID@@IPEAE1@Z
 *     DpiFdoInvalidateChildRelations
 *     DpiGdoCreateGdiObjects
 *     DpiGdoDestroyGdiObjects
 *     DpiPdoRemovePdoObjects
 *     DpiQueryIntegratedDescriptorWrapper
 *     DxgkAcquireAdapterCoreSync
 *     DxgkReleaseAdapterCoreSync
 *     Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiFdoCreateRelatedObjects(__int64 a1, unsigned int a2, __int64 a3, __int128 *a4)
{
  __int64 v4; // rbx
  __int64 v9; // r8
  struct _LUID v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // r8
  __int16 v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h]
  unsigned __int8 v17; // [rsp+70h] [rbp+30h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  if ( (*(_BYTE *)(v4 + 4041) & 4) != 0 )
  {
    if ( *(_DWORD *)(v4 + 6040) != 1
      || !*(_BYTE *)(v4 + 6401)
      || (v9 = *(unsigned int *)(v4 + 6384),
          v10 = *(struct _LUID *)(v4 + 6044),
          v17 = 0,
          (int)DISPLAY_MUX_MGR::IsTargetPartOfMux(qword_14016C590, v10, v9, (bool *)&v17, 0LL) < 0)
      || v17 )
    {
      v15 = 0;
      v16 = v4;
      CHILD_RELATIONS_AUTO_LOCK::Acquire((CHILD_RELATIONS_AUTO_LOCK *)&v15);
      LODWORD(v11) = DpiQueryIntegratedDescriptorWrapper(a1);
      if ( (int)v11 < 0 )
      {
        if ( (_BYTE)v15 )
        {
          ExReleaseResourceLite((PERESOURCE)(v16 + 3440));
          KeLeaveCriticalRegion();
        }
        return (unsigned int)v11;
      }
      if ( (_BYTE)v15 )
      {
        ExReleaseResourceLite((PERESOURCE)(v16 + 3440));
        KeLeaveCriticalRegion();
        LOBYTE(v15) = 0;
      }
    }
  }
  LODWORD(v11) = DpiFdoInvalidateChildRelations(a1, 6u, a4);
  if ( (int)v11 >= 0 )
  {
    if ( (*(_BYTE *)(v4 + 4040) & 1) == 0 )
    {
      return (unsigned int)v11;
    }
    DxgkAcquireAdapterCoreSync(*(_QWORD *)(v4 + 4032), 2, v12);
    v11 = (int)DmmInitializeAdapter(*(DXGADAPTER **)(v4 + 4032));
    DxgkReleaseAdapterCoreSync(*(_QWORD *)(v4 + 4032), 2, v13);
    if ( (int)v11 >= 0 )
    {
      LODWORD(v11) = DpiGdoCreateGdiObjects(a1, a2, a3);
      if ( (int)v11 >= 0 )
      {
        return (unsigned int)v11;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v11);
      WdLogGlobalForLineNumber = 1635;
    }
  }
  if ( (unsigned int)Feature_Dxgkrnl_Fix_GdoCleanupLockOrder__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_BYTE *)(v4 + 232) = 1;
    if ( (int)DpiGdoDestroyGdiObjects(a1, 1) < 0 )
    {
      return (unsigned int)v11;
    }
  }
  else
  {
    DpiGdoDestroyGdiObjects(a1, 0);
  }
  DpiPdoRemovePdoObjects(a1, 1, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a4);
  return (unsigned int)v11;
}
