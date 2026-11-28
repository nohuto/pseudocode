/*
 * XREFs of ?PmGlobalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140003240
 * Callers:
 *     <none>
 * Callees:
 *     PmIsOverlap @ 0x140003354 (PmIsOverlap.c)
 *     ?PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140003400 (-PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140003810 (-PartitionWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmRedirectRequest @ 0x14000A810 (PmRedirectRequest.c)
 *     _guard_dispatch_icall @ 0x1400126F0 (_guard_dispatch_icall.c)
 */

int __fastcall PmGlobalDispatch(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  unsigned __int8 *v4; // rdx
  NTSTATUS (__fastcall *v6)(struct _DEVICE_OBJECT *, struct _IRP *); // rax
  int v7; // ebx

  v2 = *((_QWORD *)a1 + 8);
  v4 = (unsigned __int8 *)*((_QWORD *)a2 + 23);
  v6 = *(NTSTATUS (__fastcall **)(struct _DEVICE_OBJECT *, struct _IRP *))(*(_QWORD *)v2 + 8LL * *v4);
  if ( v6 == PmWrite )
  {
    if ( !*(_DWORD *)(v2 + 520) )
    {
      v7 = -1073741662;
      *((_QWORD *)a2 + 7) = 0LL;
      *((_DWORD *)a2 + 12) = -1073741662;
      IofCompleteRequest(a2, 0);
      return v7;
    }
    goto LABEL_3;
  }
  if ( v6 == PmRead )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 232) + 28LL) != 18 )
      return PmIo(a1, a2);
LABEL_3:
    if ( (v4[2] & 0x10) == 0
      && *(_DWORD *)(v2 + 648) == 1
      && (unsigned __int8)PmIsOverlap(v2, *((_QWORD *)v4 + 3), *((unsigned int *)v4 + 2)) )
    {
      PmRedirectRequest(v2, a2);
      return 259;
    }
    return PmIo(a1, a2);
  }
  if ( (char *)v6 == (char *)PartitionWrite )
    return PartitionWrite(a1, a2);
  else
    return v6(a1, a2);
}
