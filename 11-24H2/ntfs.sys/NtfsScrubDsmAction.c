/*
 * XREFs of NtfsScrubDsmAction
 * Callers:
 *     NtfsScrubDataInternal
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer
 *     NtfsCallStorageDriver
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsScrubDsmAction(
        __int64 a1,
        _IRP *a2,
        unsigned __int64 a3,
        __int64 a4,
        __m128i *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  __m128i v11; // xmm1
  _QWORD *v12; // r15
  unsigned __int64 v13; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r9d
  const EVENT_DESCRIPTOR *v19; // rdx
  NTSTATUS Status; // edi
  unsigned int Information; // r8d
  unsigned int v22; // r8d
  _IRP *v23; // rdx
  __int64 SystemBuffer_high; // r9
  unsigned __int64 *v25; // rcx
  int MdlAddress_high; // eax
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned __int64 v29; // rax
  char v31; // [rsp+40h] [rbp-58h]
  unsigned int v32; // [rsp+44h] [rbp-54h]
  _IRP *MasterIrp; // [rsp+48h] [rbp-50h]
  __m128i v34; // [rsp+58h] [rbp-40h]
  NTSTATUS v35; // [rsp+B8h] [rbp+20h] BYREF

  v32 = -1073741811;
  v35 = 0;
  MasterIrp = 0LL;
  v11 = *a5;
  v12 = a6;
  *a6 = 0LL;
  *a7 = 0;
  v13 = _mm_srli_si128(v11, 8).m128i_u64[0];
  a6 = (_QWORD *)v11.m128i_i64[0];
  while ( 1 )
  {
    v31 = 0;
    if ( !v13 )
    {
      goto LABEL_45;
    }
    *(_DWORD *)(a4 + 32) = 28;
    *(_DWORD *)(a4 + 36) = -2147483641;
    *(_DWORD *)(a4 + 40) = (*(_DWORD *)(a4 + 24) & 2) << 27;
    *(_DWORD *)(a4 + 48) = 0;
    *(_DWORD *)(a4 + 44) = 0;
    *(_DWORD *)(a4 + 52) = 32;
    *(_DWORD *)(a4 + 56) = 16;
    *(__m128i *)(a4 + 64) = v11;
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 14;
    v15 = a2->Tail.Overlay.CurrentStackLocation;
    v15[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsSimpleCompletionRoutine;
    v15[-1].Context = (PVOID)a4;
    v15[-1].Control = 0;
    v15[-1].Control = 64;
    v15[-1].Control = -64;
    v15[-1].Control = -32;
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    v31 = 1;
    a2->AssociatedIrp.MasterIrp = (_IRP *)(a4 + 32);
    CurrentStackLocation[-1].Parameters.Read.Length = 88;
    CurrentStackLocation[-1].Parameters.Create.Options = 48;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2987012;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    v16 = NtfsCallStorageDriver(
            a1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 96) + 224LL),
            a2,
            *(_QWORD *)(a1 + 96),
            a3,
            0LL,
            &v35);
    v32 = v16;
    if ( v16 < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) == 0 )
      {
        goto LABEL_45;
      }
      v18 = v16;
      v19 = (const EVENT_DESCRIPTOR *)&fsctrl_c36546;
      goto LABEL_7;
    }
    Status = v35;
    if ( v35 == STATUS_PENDING )
    {
      KeWaitForSingleObject((PVOID)a4, Executive, 0, 0, 0LL);
      Status = a2->IoStatus.Status;
      v35 = Status;
    }
    else
    {
      KeClearEvent((PRKEVENT)a4);
    }
    v32 = Status;
    if ( Status < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) == 0 )
      {
        goto LABEL_45;
      }
      v18 = Status;
      v19 = (const EVENT_DESCRIPTOR *)&fsctrl_c36580;
LABEL_7:
      McTemplateU0pd_EtwWriteTransfer(v17, v19, a3, v18);
      goto LABEL_45;
    }
    Information = -1;
    if ( a2->IoStatus.Information <= 0xFFFFFFFF )
    {
      Information = a2->IoStatus.Information;
    }
    if ( Information < 0x24 )
    {
      break;
    }
    v23 = a2->AssociatedIrp.MasterIrp;
    if ( *(_DWORD *)&v23->Type != 36 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_21;
      }
      v22 = 1216269;
      goto LABEL_20;
    }
    if ( *(_DWORD *)(&v23->Size + 1) != -2147483641 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_21;
      }
      v22 = 1216278;
      goto LABEL_20;
    }
    SystemBuffer_high = HIDWORD(v23->AssociatedIrp.SystemBuffer);
    if ( (int)SystemBuffer_high + LODWORD(v23->ThreadListEntry.Flink) > Information )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_21;
      }
      v22 = 1216287;
LABEL_20:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000429, v22);
      goto LABEL_21;
    }
    v25 = (unsigned __int64 *)((char *)v23 + SystemBuffer_high);
    MdlAddress_high = HIDWORD(v23->MdlAddress);
    if ( MdlAddress_high < 0 )
    {
      *(_DWORD *)(a4 + 120) = MdlAddress_high;
    }
    *(_QWORD *)(a4 + 128) += v25[1];
    *(_QWORD *)(a4 + 136) += v25[2];
    if ( ((__int64)v23->MdlAddress & 0x20000000) != 0 )
    {
      v27 = *(_QWORD *)(a4 + 160);
      v28 = 2LL * *(unsigned __int16 *)(v27 + 4);
      if ( LODWORD(v23->ThreadListEntry.Flink) >= 0x30 )
      {
        *(_QWORD *)(v27 + 16LL * *(unsigned __int16 *)(v27 + 4) + 8) = v25[3];
        *(_QWORD *)(v27 + 8 * v28 + 16) = v25[4];
        ++*(_WORD *)(v27 + 4);
        ++*a7;
      }
    }
    v29 = *v25;
    if ( !*v25 )
    {
      *v12 = a5->m128i_i64[1];
      goto LABEL_45;
    }
    if ( v29 > v13 )
    {
      *v25 = v13;
      v29 = v13;
    }
    *v12 += v29;
    v13 -= *v25;
    v34.m128i_i64[1] = v13;
    a6 = (_QWORD *)((char *)a6 + *v25);
    v34.m128i_i64[0] = (__int64)a6;
    if ( SHIDWORD(v23->MdlAddress) < 0
      || v25[2]
      || *(_WORD *)(*(_QWORD *)(a4 + 160) + 4LL) == *(_WORD *)(*(_QWORD *)(a4 + 160) + 6LL) )
    {
      v13 = 0LL;
      v34.m128i_i64[1] = 0LL;
    }
    a2->AssociatedIrp.MasterIrp = MasterIrp;
    v11 = v34;
  }
  if ( NtfsStatusDebugFlags )
  {
    v22 = 1216250;
    goto LABEL_20;
  }
LABEL_21:
  v32 = -1073740759;
LABEL_45:
  if ( v31 )
  {
    a2->AssociatedIrp.MasterIrp = MasterIrp;
  }
  if ( NtfsStatusDebugFlags
    && v32
    && v32 != 294
    && v32 - 298 > 1
    && v32 < 0xFFFFFFED
    && v32 != -1073741802
    && v32 + 2147483643 > 1
    && v32 != -1073741807
    && v32 != 259
    && v32 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v32, 0x128F9Cu);
  }
  return v32;
}
