/*
 * XREFs of PartitionIoctlBandmgmt @ 0x140028A50
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400040D0 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionPassThrough @ 0x140004460 (PartitionPassThrough.c)
 *     PartitionLength @ 0x1400048C0 (PartitionLength.c)
 *     PartitionOffset @ 0x140004968 (PartitionOffset.c)
 */

__int64 __fastcall PartitionIoctlBandmgmt(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  _DWORD *v3; // rbp
  __int64 v4; // rbx
  __int64 *v5; // r14
  _QWORD *v6; // r15
  unsigned int v7; // r9d
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r10
  unsigned __int64 v13; // rax
  char v14; // dl
  unsigned __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // r9
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  unsigned int v23; // esi

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v10 = *(_DWORD *)(v2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( v10 == 2954380 )
  {
    v5 = (__int64 *)(v11 + 24);
    goto LABEL_3;
  }
  v19 = v10 - 2954396;
  if ( v19 && (v20 = v19 - 49144) != 0 )
  {
    v21 = v20 - 4;
    if ( v21 )
    {
      v22 = v21 - 8;
      if ( !v22 )
      {
        v3 = (_DWORD *)(v11 + 4);
        v6 = (_QWORD *)(v11 + 8);
        goto LABEL_4;
      }
      if ( v22 == 8 )
      {
LABEL_3:
        v6 = (_QWORD *)(v11 + 16);
        v3 = (_DWORD *)(v11 + 12);
LABEL_4:
        v7 = 32;
      }
    }
    else
    {
      v7 = 40;
      v3 = (_DWORD *)(v11 + 12);
      v6 = (_QWORD *)(v11 + 16);
    }
  }
  else
  {
    v7 = 24;
    v3 = (_DWORD *)(v11 + 4);
    v6 = (_QWORD *)(v11 + 8);
  }
  if ( *(_DWORD *)(v2 + 16) < v7 )
  {
    v23 = -1073741820;
LABEL_28:
    *(_DWORD *)(a2 + 48) = v23;
    IofCompleteRequest((PIRP)a2, 0);
    return v23;
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 56LL), Executive, 0, 0, 0LL);
  if ( PartitionOffset(v4, 1) != *(_QWORD *)(v4 + 176) )
  {
    v23 = -1073741637;
LABEL_27:
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 24) + 56LL), 0);
    goto LABEL_28;
  }
  v12 = 0x7FFFFFFFFFFFFFFFLL;
  if ( *v3 != -1 || *v6 == 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_11;
  v13 = PartitionLength(v4, 1);
  if ( v15 >= v13 )
  {
    v23 = -1073741811;
    goto LABEL_27;
  }
  v16 = PartitionOffset(v4, v14);
  *v6 = v17 + v16;
LABEL_11:
  if ( v5 )
  {
    if ( *v5 == v12 )
      *v5 = PartitionLength(v4, 1);
  }
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 24) + 56LL), 0);
  return PartitionPassThrough(a1, a2);
}
