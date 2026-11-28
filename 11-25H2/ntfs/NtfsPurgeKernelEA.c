/*
 * XREFs of NtfsPurgeKernelEA @ 0x1401D6F7C
 * Callers:
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1401D6AE0 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDeleteMdlAndBuffer @ 0x14001B500 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsGetReservedBuffer @ 0x14003432C (NtfsGetReservedBuffer.c)
 *     Feature_1770228025__private_IsEnabledDeviceUsageNoInline @ 0x14003F658 (Feature_1770228025__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsMapExistingEas @ 0x140137CF0 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsReplaceFileEas @ 0x1402433B8 (NtfsReplaceFileEas.c)
 *     NtfsDeleteEa @ 0x1402440AC (NtfsDeleteEa.c)
 *     NtfsBlockOnReservedBuffer @ 0x1402A8D24 (NtfsBlockOnReservedBuffer.c)
 */

char __fastcall NtfsPurgeKernelEA(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rdx
  int v5; // eax
  _DWORD *v6; // rdi
  _DWORD *v7; // rcx
  unsigned int v9; // esi
  char *PoolWithTag; // rbx
  char v11; // r12
  int v12; // eax
  CHAR *v13; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  int v15; // edx
  bool v16; // cf
  bool v17; // zf
  int v18; // ecx
  __int64 *ReservedBuffer; // rdi
  unsigned int v20; // ecx
  POOL_TYPE v21; // r10d
  SIZE_T v22; // r11
  __int64 v23; // rax
  __int64 v24; // rcx
  char v25; // [rsp+50h] [rbp-108h]
  char v26; // [rsp+51h] [rbp-107h]
  SIZE_T NumberOfBytes[2]; // [rsp+58h] [rbp-100h] BYREF
  void *Src; // [rsp+68h] [rbp-F0h]
  unsigned int v29; // [rsp+70h] [rbp-E8h]
  char *v30; // [rsp+78h] [rbp-E0h]
  char *v31; // [rsp+80h] [rbp-D8h]
  __int64 *v32; // [rsp+88h] [rbp-D0h]
  void *v33; // [rsp+90h] [rbp-C8h]
  STRING String2; // [rsp+98h] [rbp-C0h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-B0h]
  char *v36; // [rsp+B0h] [rbp-A8h]
  char *v37; // [rsp+B8h] [rbp-A0h]
  _QWORD v38[19]; // [rsp+C0h] [rbp-98h] BYREF
  PVOID Bcb; // [rsp+170h] [rbp+18h] BYREF
  unsigned __int16 *v40; // [rsp+178h] [rbp+20h]

  memset(v38, 0, 0x58uLL);
  *(_OWORD *)NumberOfBytes = 0LL;
  Src = 0LL;
  String2 = 0LL;
  v4 = (_DWORD *)(a2 + 4);
  v5 = *(_DWORD *)(a2 + 4);
  v6 = (_DWORD *)(a2 + 4);
  if ( (v5 & 0x18020181) != 0 )
    goto LABEL_4;
  v7 = (_DWORD *)(a2 + 176);
  if ( (v5 & 8) != 0 )
  {
    if ( (*v7 & 0x40000) == 0 )
    {
LABEL_4:
      *v4 = *v6 & 0xDFFFFFFF;
      *v4 = *v6 | 0x10000000;
      return 0;
    }
    v6 = (_DWORD *)(a2 + 4);
  }
  if ( (*v7 & 0x30000000) != 0 )
    goto LABEL_4;
  v9 = 0;
  Bcb = 0LL;
  PoolWithTag = 0LL;
  v31 = 0LL;
  v26 = 0;
  v11 = 0;
  v25 = 0;
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 5);
  if ( (*v6 & 0x10000000) != 0 )
    goto LABEL_49;
  v26 = 1;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v38) )
  {
    *v6 &= ~0x20000000u;
    *v6 |= 0x10000000u;
    goto LABEL_34;
  }
  v40 = (unsigned __int16 *)(v38[0] + *(unsigned __int16 *)(v38[0] + 20LL));
  LODWORD(NumberOfBytes[0]) = *v40;
  WORD2(NumberOfBytes[0]) = v40[1];
  LODWORD(NumberOfBytes[1]) = *((_DWORD *)v40 + 1);
  Src = (void *)NtfsMapExistingEas(a1, a2, (__int64)&Bcb, (__int64)&NumberOfBytes[1] + 4);
  if ( (unsigned int)Feature_1770228025__private_IsEnabledDeviceUsageNoInline() )
  {
    v12 = NumberOfBytes[1];
    if ( LODWORD(NumberOfBytes[1]) > HIDWORD(NumberOfBytes[1]) )
      v12 = HIDWORD(NumberOfBytes[1]);
    LODWORD(NumberOfBytes[1]) = v12;
  }
  v29 = 0;
  v13 = (CHAR *)Src;
  v33 = Src;
  while ( v9 < HIDWORD(NumberOfBytes[1]) && *(_DWORD *)v13 )
  {
    IsEnabledDeviceUsageNoInline = Feature_1770228025__private_IsEnabledDeviceUsageNoInline();
    v15 = 0;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v16 = *(_DWORD *)v13 < HIDWORD(NumberOfBytes[1]) - v9;
      v17 = *(_DWORD *)v13 == HIDWORD(NumberOfBytes[1]) - v9;
    }
    else
    {
      v20 = v9 + *(_DWORD *)v13;
      v16 = v20 < HIDWORD(NumberOfBytes[1]);
      v17 = v20 == HIDWORD(NumberOfBytes[1]);
    }
    LOBYTE(v15) = v16 || v17;
    if ( !v15 )
      break;
    v18 = (unsigned __int8)v13[5];
    if ( v9 + v18 + 8 > HIDWORD(NumberOfBytes[1]) )
      goto LABEL_49;
    String2.Length = (unsigned __int8)v13[5];
    String2.MaximumLength = v18;
    String2.Buffer = v13 + 8;
    if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
    {
      if ( PoolWithTag )
        goto LABEL_30;
      ReservedBuffer = 0LL;
      v32 = 0LL;
      v30 = 0LL;
      CurrentThread = KeGetCurrentThread();
      if ( (struct _KTHREAD *)qword_140099B80 != CurrentThread
        && (byte_140099BF0
         || HIDWORD(NumberOfBytes[1]) < 0x8000
         || HIDWORD(NumberOfBytes[1]) > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 5512LL) + 144LL)
         && HIDWORD(NumberOfBytes[1]) > dword_140099C48) )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, HIDWORD(NumberOfBytes[1]), 0x3966744Eu);
        v36 = PoolWithTag;
        v30 = PoolWithTag;
        if ( !PoolWithTag && !byte_140099BF0 )
        {
          ReservedBuffer = NtfsGetReservedBuffer(a1, 3);
          v32 = ReservedBuffer;
        }
      }
      else
      {
        ReservedBuffer = NtfsGetReservedBuffer(a1, 3);
        v32 = ReservedBuffer;
        if ( !ReservedBuffer )
        {
          PoolWithTag = (char *)ExAllocatePoolWithTag(v21, v22, 0x3966744Eu);
          v37 = PoolWithTag;
          v30 = PoolWithTag;
        }
      }
      if ( !PoolWithTag )
      {
        if ( ReservedBuffer )
        {
LABEL_36:
          PoolWithTag = (char *)*ReservedBuffer;
          v30 = (char *)*ReservedBuffer;
          goto LABEL_27;
        }
        ReservedBuffer = (__int64 *)NtfsBlockOnReservedBuffer(a1, 3LL);
        v32 = ReservedBuffer;
      }
      if ( ReservedBuffer )
        goto LABEL_36;
LABEL_27:
      v31 = PoolWithTag;
      memmove(PoolWithTag, Src, HIDWORD(NumberOfBytes[1]));
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      Src = PoolWithTag;
      v9 = v29;
      v13 = &PoolWithTag[v29];
      v33 = v13;
LABEL_30:
      NtfsDeleteEa(a1, NumberOfBytes, v9);
      v11 = 1;
      v25 = 1;
    }
    else
    {
      v23 = *(unsigned int *)v13;
      v9 += v23;
      v29 = v9;
      v13 += v23;
      v33 = v13;
    }
  }
  if ( v11 )
    NtfsReplaceFileEas(a1, a2);
  *(_DWORD *)(a2 + 4) &= ~0x20000000u;
  *(_DWORD *)(a2 + 4) |= 0x10000000u;
LABEL_34:
  PoolWithTag = v31;
  v11 = v25;
LABEL_49:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  if ( PoolWithTag )
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, PoolWithTag);
  if ( v26 )
    NtfsCleanupAttributeContext(v24, v38);
  return v11;
}
