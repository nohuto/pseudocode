/*
 * XREFs of PmUpdateOffline @ 0x14000A8D4
 * Callers:
 *     ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x140002340 (-PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z.c)
 *     PmSetDiskAttributes @ 0x14000709C (PmSetDiskAttributes.c)
 * Callees:
 *     <none>
 */

void __fastcall PmUpdateOffline(__int64 a1, char a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx
  int v4; // eax
  unsigned int v5; // eax

  v2 = (_QWORD *)(a1 + 896);
  for ( i = *(_QWORD **)(a1 + 896); i != v2; i = (_QWORD *)*i )
  {
    v4 = *((_DWORD *)i - 26);
    if ( a2 )
      v5 = v4 | 0x80;
    else
      v5 = v4 & 0xFFFFFF7F;
    *((_DWORD *)i - 26) = v5;
  }
}
