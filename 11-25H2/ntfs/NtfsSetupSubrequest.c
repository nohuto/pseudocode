/*
 * XREFs of NtfsSetupSubrequest @ 0x140016AF0
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x140015A50 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x140016490 (NtfsPlanComplexIoRuns.c)
 *     NtfsFixDataError @ 0x1400346D4 (NtfsFixDataError.c)
 * Callees:
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x14004231C (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     Feature_2893178168__private_IsEnabledDeviceUsageNoInline @ 0x140046BD4 (Feature_2893178168__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAdvanceMdl @ 0x140047464 (NtfsAdvanceMdl.c)
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 */

__int64 NtfsSetupSubrequest(__int64 a1, __int64 a2, __int64 a3, ...)
{
  char v4; // r12
  __int16 v6; // r13
  __int64 v8; // r15
  __int64 Irp; // rdi
  __int64 v10; // rax
  __int64 v11; // rsi
  void *v12; // rsi
  struct _MDL *Mdl; // rax
  __int64 v14; // r12
  int v15; // r15d
  int v16; // ecx
  __int64 v17; // rsi
  __int64 v18; // r8
  int v19; // ecx
  int v20; // r8d
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  void *v25; // rdx
  char v26; // r9
  char v27; // r8
  __int64 v28; // rax
  __int64 v29; // [rsp+80h] [rbp+8h]
  __int64 v30; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v32; // [rsp+A0h] [rbp+28h]
  __int64 v33; // [rsp+A8h] [rbp+30h]
  __int64 Length; // [rsp+B0h] [rbp+38h]
  __int64 v35; // [rsp+B8h] [rbp+40h]
  __int64 v36; // [rsp+C0h] [rbp+48h]
  va_list va1; // [rsp+C8h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v30 = va_arg(va1, _QWORD);
  v32 = va_arg(va1, _QWORD);
  v33 = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  v35 = va_arg(va1, _QWORD);
  v36 = va_arg(va1, _QWORD);
  v4 = *(_BYTE *)(a1 + 12) & 1;
  v6 = v35;
  v8 = (unsigned int)v33;
  v29 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(a2 + 24)
    || (**(_DWORD **)(a1 + 200) & 0x4000) == 0
    && ((unsigned int)Feature_2893178168__private_IsEnabledDeviceUsageNoInline()
     && (**(_DWORD **)(a1 + 200) & 0x2000) != 0
     || (_DWORD)v8
     || (v6 & 0x100) == 0) )
  {
    Irp = IoMakeAssociatedIrpEx(
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL),
            (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 224LL) + 76LL) + 1));
    if ( Irp )
    {
      v10 = *(_QWORD *)(a2 + 8);
      if ( v10 )
        v11 = *(_QWORD *)(v10 + 32) + *(unsigned int *)(v10 + 44);
      else
        v11 = *(_QWORD *)(a2 + 112);
      v12 = (void *)(v8 + v11);
      Mdl = IoAllocateMdl(v12, Length, 0, 0, (PIRP)Irp);
      if ( Mdl )
      {
        v15 = Length;
        IoBuildPartialMdl(*(PMDL *)(a2 + 8), Mdl, v12, Length);
        --*(_BYTE *)(Irp + 67);
        v14 = v29;
        v22 = *(_QWORD *)(Irp + 184) - 72LL;
        *(_QWORD *)(Irp + 184) = v22;
        *(_BYTE *)v22 = *(_BYTE *)(a1 + 28);
        *(_DWORD *)(v22 + 8) = v15;
        *(_QWORD *)(v22 + 24) = v30;
        *(_DWORD *)(v22 + 20) = *(_DWORD *)(v29 + 20);
        v23 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 88LL);
        v24 = *(_QWORD *)(Irp + 184);
        *(_QWORD *)(v24 - 16) = NtfsAssociatedIrpCompletionRoutine;
        *(_QWORD *)(v24 - 8) = v23;
        *(_BYTE *)(v24 - 69) = -32;
        goto LABEL_18;
      }
      IoFreeIrp((PIRP)Irp);
    }
    if ( !v4 )
      return 0LL;
    **(_DWORD **)(a1 + 200) |= 0x4000u;
    if ( (v6 & 0x200) != 0 )
      return 0LL;
  }
  Irp = a2;
  if ( (_DWORD)v8 )
    NtfsAdvanceMdl(a1, *(_QWORD *)(a2 + 8), (unsigned int)v8);
  v14 = v29;
  v15 = Length;
LABEL_18:
  v16 = *(_DWORD *)(a3 + 200);
  v17 = *(_QWORD *)(Irp + 184);
  if ( v16 < 0 && *(_DWORD *)(a3 + 256) == 128 )
  {
    v18 = *(_QWORD *)(a3 + 504);
    if ( v18 )
    {
      if ( (v36 & 6) == 0
        && ((v16 & 0x6000000) == 0
         || (v16 & 0x2000000) != 0 && *(_QWORD *)(a3 + 632) > v30
         || (v16 & 0x4000000) != 0 && *(_QWORD *)(a3 + 632) <= v30) )
      {
        if ( qword_140099A20 )
        {
          if ( (int)qword_140099A20(
                      (__int64 *)va,
                      *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL) + 364LL),
                      v18,
                      Irp) < 0 )
          {
            if ( Irp != a2 )
              IoFreeIrp((PIRP)Irp);
            return 0LL;
          }
          if ( *(_BYTE *)(a1 + 28) == 4 )
          {
            if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
            {
              v25 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_38:
              McTemplateK0ixqzr2_EtwWriteTransfer(
                v19,
                (_DWORD)v25,
                v20,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL) + 440LL),
                *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL));
            }
          }
          else if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
          {
            v25 = &EFS_OFFLOADING_READ_FILE;
            goto LABEL_38;
          }
        }
      }
    }
  }
  v26 = *(_BYTE *)(a1 + 28);
  v27 = v6 | 4;
  if ( (*(_DWORD *)(a1 + 12) & 0x1000008) == 0 )
    v27 = v6;
  *(_BYTE *)(v17 - 72) = v26;
  *(_BYTE *)(v17 - 70) = v27;
  *(_DWORD *)(v17 - 64) = v15;
  if ( (**(_DWORD **)(a1 + 200) & 0x1000) != 0 )
    v28 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 11784LL) + 40LL) + v32;
  else
    v28 = v32;
  *(_QWORD *)(v17 - 48) = v28;
  *(_DWORD *)(v17 - 52) = *(_DWORD *)(v14 + 20);
  if ( v26 == 3 && (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
  {
    *(_BYTE *)(v17 - 70) = v27 | 1;
    *(_DWORD *)(v17 - 56) = *(unsigned __int8 *)(a1 + 452) | 0x52434E00;
  }
  return Irp;
}
