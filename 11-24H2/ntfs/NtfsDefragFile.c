/*
 * XREFs of NtfsDefragFile @ 0x140249638
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x140040DA8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 */

__int64 __fastcall NtfsDefragFile(__int64 a1, unsigned __int64 Irp)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r15
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // esi
  unsigned int v12; // r8d
  BOOLEAN v13; // al
  unsigned int v14; // ecx
  int *v15; // rcx
  void *v16; // r10
  __int128 *v17; // rsi
  int v18; // r14d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  int v21; // eax
  unsigned int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v27; // rax
  unsigned __int16 v28; // cx
  __int64 v29; // [rsp+60h] [rbp-78h] BYREF
  unsigned __int64 v30[2]; // [rsp+68h] [rbp-70h] BYREF
  __int128 v31; // [rsp+78h] [rbp-60h] BYREF
  __int128 v32; // [rsp+88h] [rbp-50h]
  PVOID Object; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v34; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v35; // [rsp+F8h] [rbp+20h] BYREF

  Object = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  v4 = *(_QWORD *)(Irp + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  v30[0] = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v34 = v8;
    v29 = v7;
    v9 = *(_QWORD *)(v6 + 184);
    v35 = v9;
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
  }
  else
  {
    v8 = 0LL;
    v34 = 0LL;
    v7 = 0LL;
    v29 = 0LL;
    v9 = 0LL;
    v35 = 0LL;
  }
  if ( !v7 || !_bittest16((const signed __int16 *)(v7 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v27 = *(_QWORD *)(*(_QWORD *)(v9 + 96) + 248LL);
      v28 = *(_WORD *)(v27 + 6);
      if ( v28 > 0x40u || (v28 & 1) != 0 )
        v28 = 0;
      v30[1] = v27 + 32;
      McTemplateU0ppwwpid_EtwWriteTransfer(v28 >> 1, &deviosup_c21504, KeGetCurrentThread());
    }
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xC540Du);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, Irp != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 807950;
    goto LABEL_92;
  }
  if ( (*(_DWORD *)(v8 + 24) & 0x40000) != 0 )
  {
    v11 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0xC5417u);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073740646, Irp != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 807960;
    goto LABEL_92;
  }
  v13 = IoIs32bitProcess((PIRP)Irp);
  v14 = *(_DWORD *)(v4 + 16);
  if ( !v13 )
  {
    if ( v14 >= 0x20 )
    {
      v17 = *(__int128 **)(Irp + 24);
      v16 = *(void **)v17;
      goto LABEL_28;
    }
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0xC543Bu);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, Irp != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 807996;
LABEL_92:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( v14 < 0x20 )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0xC5427u);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, Irp != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 807976;
    goto LABEL_92;
  }
  v15 = *(int **)(Irp + 24);
  DWORD2(v32) = v15[6];
  v16 = (void *)*v15;
  *(_QWORD *)&v31 = v16;
  *(_QWORD *)&v32 = *((_QWORD *)v15 + 2);
  *((_QWORD *)&v31 + 1) = *((_QWORD *)v15 + 1);
  v17 = &v31;
LABEL_28:
  v18 = ObReferenceObjectByHandle(v16, 0, (POBJECT_TYPE)IoFileObjectType, *(_BYTE *)(Irp + 64), &Object, 0LL);
  if ( v18 >= 0 )
  {
    if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v8 + 248) )
    {
      ObfDereferenceObject(Object);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xC5464u);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v20 = 808037;
      goto LABEL_80;
    }
    v21 = NtfsDecodeFileObject(a1, (__int64)Object, &v34, &v35, v30, &v29, 0);
    if ( ((v21 - 2) & 0xFFFFFFFA) != 0
      || v21 == 7
      || (*(_DWORD *)(v35 + 4) & 4) != 0
      || (v22 = *(_DWORD *)(v35 + 8), v22 - 1 <= 2)
      || v22 - 6 <= 2
      || v22 < 4
      && *(_DWORD *)(v30[0] + 256) == 128
      && *((_QWORD *)v17 + 1) < (__int64)(*(unsigned int *)(v34 + 480)
                                        + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v34 + 360))) >> *(_BYTE *)(v34 + 488) )
    {
      ObfDereferenceObject(Object);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xC547Eu);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v20 = 808064;
    }
    else
    {
      if ( (*(_DWORD *)(v34 + 4) & 0x2000000) != 0 )
      {
        ObfDereferenceObject(Object);
        v11 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0xC548Au);
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, Irp != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return v11;
        v12 = 808075;
        goto LABEL_92;
      }
      v23 = *((_QWORD *)v17 + 1);
      if ( v23 >= 0 )
      {
        v24 = *((unsigned int *)v17 + 6);
        if ( v23 + v24 >= v24 && *(_QWORD *)(v34 + 4816) >= v23 + v24 )
        {
          v25 = *((_QWORD *)v17 + 2);
          if ( v25 >= 0 && v25 < *(_QWORD *)(v34 + 296) )
          {
            v18 = NtfsDefragFileInternal(a1, (_IRP *)Irp, v30[0], v29, (__int64)v17);
            ObfDereferenceObject(Object);
            v11 = v18;
            if ( !NtfsStatusDebugFlags
              || !v18
              || v18 == 294
              || (unsigned int)(v18 - 298) <= 1
              || (unsigned int)v18 >= 0xFFFFFFED
              || v18 == -1073741802
              || (unsigned int)(v18 + 2147483643) <= 1
              || v18 == -1073741807
              || v18 == 259
              || v18 == -1073741608 )
            {
              goto LABEL_37;
            }
            v19 = 808109;
            goto LABEL_36;
          }
        }
      }
      ObfDereferenceObject(Object);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xC5499u);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v20 = 808090;
    }
LABEL_80:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v20);
    return 3221225485LL;
  }
  v11 = v18;
  if ( !NtfsStatusDebugFlags
    || (unsigned int)v18 >= 0xFFFFFFED
    || v18 == -1073741802
    || (unsigned int)(v18 + 2147483643) <= 1
    || v18 == -1073741807
    || v18 == -1073741608 )
  {
    goto LABEL_37;
  }
  v19 = 808024;
LABEL_36:
  NtfsStatusTraceAndDebugInternal(a1, v11, v19);
LABEL_37:
  NtfsExtendedCompleteRequestInternal(a1, Irp, v11, Irp != 0, v18 >= 0);
  return v11;
}
