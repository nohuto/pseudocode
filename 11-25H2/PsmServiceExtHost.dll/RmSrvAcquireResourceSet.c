/*
 * XREFs of ?RmSrvAcquireResourceSet@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_ResourceSetInfo@ExecutionModel@@PEAUIResourceSetCallback@3@PEAU_RM_ACTIVITY_HOST@@_K@Z
 * Callers:
 *     ?HampRmContextAcquireResourceSet@@YAJPEAVHAM_ACTIVITY_RM_CONTEXT@@_K@Z
 * Callees:
 *     ?AcquireResourceSet@ResourceManager@ExecutionModel@@QEAAJPEBU_ResourceSetInfo@2@PEAU_RM_ACTIVITY_HOST@@PEAXPEAUIResourceSetCallback@2@_KPEAPEAVResourceSet@2@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpResourceSetInfoIsValid@@YAKPEBU_ResourceSetInfo@ExecutionModel@@@Z
 *     ?RmpSystemQueryPackagePartitions@@YAJPEBGKPEAPEAX1PEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RmSrvAcquireResourceSet(
        struct _RM_SERVICE_GLOBALS *a1,
        struct ExecutionModel::_ResourceSetInfo *a2,
        struct ExecutionModel::IResourceSetCallback *a3,
        struct _RM_ACTIVITY_HOST *a4,
        void *a5)
{
  HANDLE v6; // rdi
  int v10; // ebx
  int v11; // ebx
  unsigned int v13; // [rsp+40h] [rbp-48h] BYREF
  HANDLE SecondObjectHandle; // [rsp+48h] [rbp-40h] BYREF
  struct ExecutionModel::ResourceSet *v15; // [rsp+50h] [rbp-38h] BYREF

  v13 = 0;
  v15 = 0LL;
  v6 = 0LL;
  SecondObjectHandle = 0LL;
  if ( !(unsigned int)RmpResourceSetInfoIsValid(a2) )
  {
    v10 = -1073741584;
LABEL_22:
    v11 = v10 | 0x10000000;
    goto LABEL_23;
  }
  if ( (*((_WORD *)a2 + 8) & 0x200) != 0 && (*((_BYTE *)a1 + 508) & 8) == 0
    || (*((_WORD *)a2 + 8) & 0x400) != 0 && (*((_WORD *)a2 + 8) & 0x100) == 0 )
  {
    v10 = -1073741585;
    goto LABEL_22;
  }
  if ( a5 == (void *)-1LL )
  {
    v10 = -1073741574;
    goto LABEL_22;
  }
  v10 = RmpSystemQueryPackagePartitions(
          (const unsigned __int16 *)a4 + 44,
          *((_DWORD *)a4 + 156),
          0LL,
          &SecondObjectHandle,
          &v13);
  if ( v10 < 0 )
  {
    v6 = SecondObjectHandle;
    goto LABEL_22;
  }
  if ( (v13 & 1) != 0 )
  {
    *((_BYTE *)a2 + 42) |= 0x80u;
  }
  v6 = SecondObjectHandle;
  if ( SecondObjectHandle
    && (SecondObjectHandle == (HANDLE)-2LL || NtCompareObjects(*((HANDLE *)a1 + 45), SecondObjectHandle) >= 0) )
  {
    v10 = -1073741733;
    goto LABEL_22;
  }
  RmpAcquireGlobalLock();
  v11 = ExecutionModel::ResourceManager::AcquireResourceSet(
          *((ExecutionModel::ResourceManager **)a1 + 442),
          a2,
          a4,
          v6,
          a3,
          a5,
          &v15);
  if ( v11 >= 0 )
  {
    v11 = 0;
  }
  RmpReleaseGlobalLock();
  if ( v15 )
  {
    (*(void (__fastcall **)(struct ExecutionModel::ResourceSet *))(*(_QWORD *)v15 + 16LL))(v15);
  }
LABEL_23:
  if ( (((unsigned __int64)v6 + 2) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
  {
    NtClose(v6);
  }
  return (unsigned int)v11;
}
