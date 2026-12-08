/*
 * XREFs of NtfsQueryGlobalCorruptionState
 * Callers:
 *     NtfsGlobalCorruptionHandling
 * Callees:
 *     NtfsForEachVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryGlobalCorruptionState(__int64 a1, _IRP *a2)
{
  __int64 result; // rax
  _IRP *MasterIrp; // rcx
  unsigned int v6; // edi
  ULONG_PTR v7; // rbx
  char *v8; // rax
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  _DWORD *p_Type; // [rsp+38h] [rbp-18h]
  ULONG Length; // [rsp+40h] [rbp-10h]
  unsigned int v12; // [rsp+44h] [rbp-Ch]
  int v13; // [rsp+48h] [rbp-8h]
  int v14; // [rsp+4Ch] [rbp-4h]

  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  v13 = 44;
  if ( Length >= 0x2C )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    v6 = 32;
    v7 = 0LL;
    v9 = *(__int64 *)((char *)&MasterIrp->MdlAddress + 4);
    p_Type = &MasterIrp->Type;
    v12 = 32;
    *(_OWORD *)&MasterIrp->Type = 0LL;
    *(_OWORD *)&MasterIrp->Flags = 0LL;
    v14 = 0;
    NtfsForEachVcb(
      a1,
      0LL,
      0LL,
      (void (__fastcall *)(__int64, __int64 *, __int64))NtfsQueryGlobalCorruptionStateWorker,
      (__int64)&v9,
      1);
    result = (unsigned int)v14;
    if ( v14 >= 0 )
    {
      v6 = v12;
    }
    else
    {
      if ( v14 != -2147483643 )
      {
        goto LABEL_12;
      }
      v12 = 32;
    }
    v8 = (char *)p_Type + v6;
    *(_QWORD *)v8 = 0LL;
    *((_DWORD *)v8 + 2) = 0;
    v12 += 12;
    *p_Type = v13;
    v7 = v12;
    result = (unsigned int)v14;
LABEL_12:
    a2->IoStatus.Information = v7;
    return result;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x127BB0u);
  }
  return 3221225507LL;
}
