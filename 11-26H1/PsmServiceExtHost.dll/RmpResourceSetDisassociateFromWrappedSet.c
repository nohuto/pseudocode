/*
 * XREFs of ?RmpResourceSetDisassociateFromWrappedSet@@YAXPEAU_RM_RESOURCE_SET@@@Z
 * Callers:
 *     ?RmpResourceSetReleaseResources@@YAXPEAU_RM_RESOURCE_SET@@@Z
 * Callees:
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall RmpResourceSetDisassociateFromWrappedSet(struct _RM_RESOURCE_SET *a1)
{
  __int64 *v1; // rbx
  __int64 v3; // rax

  v1 = (__int64 *)*((_QWORD *)a1 + 6);
  RmpObjectRelease((char *)a1);
  v3 = *v1;
  v1[164] = 0LL;
  (*(void (__fastcall **)(__int64 *))(v3 + 16))(v1);
  *((_QWORD *)a1 + 6) = 0LL;
}
