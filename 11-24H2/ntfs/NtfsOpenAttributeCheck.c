/*
 * XREFs of NtfsOpenAttributeCheck @ 0x1401805B0
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1401816B0 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1402AA028 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x14002CE90 (TxfCantFlushDefaultReaderImageSection.c)
 *     McTemplateU0ppwwpipdw_EtwWriteTransfer @ 0x1400311F4 (McTemplateU0ppwwpipdw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x140031588 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x140040300 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     NtfsCheckShareAccess @ 0x1401B4240 (NtfsCheckShareAccess.c)
 *     NtfsCreateContextGetOpenParameterFlags @ 0x140222F00 (NtfsCreateContextGetOpenParameterFlags.c)
 *     NtfsReCheckShareAccess @ 0x140251880 (NtfsReCheckShareAccess.c)
 */

__int64 __fastcall NtfsOpenAttributeCheck(_DWORD *Context, _IRP *a2, __int64 a3, __int64 a4, char a5, int *a6)
{
  NTSTATUS v8; // edi
  __int64 v9; // r15
  __int64 v10; // r14
  unsigned int v11; // r12d
  __int64 v12; // r13
  __int64 v13; // rax
  unsigned __int16 v14; // r9
  __int64 v16; // r12
  __int64 v17; // rdi
  __int64 v18; // rax
  unsigned __int16 v19; // r9
  int v20; // r12d
  int v21; // eax
  __int16 v22; // cx
  int v23; // ecx
  char v24; // r12
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rcx
  unsigned int v28; // [rsp+58h] [rbp-A0h]
  unsigned int v29; // [rsp+60h] [rbp-98h]
  unsigned int v30; // [rsp+84h] [rbp-74h]
  unsigned int v32; // [rsp+110h] [rbp+18h]
  __int64 v33; // [rsp+118h] [rbp+20h]

  v33 = a4;
  v8 = 0;
  v32 = 0;
  v9 = *(_QWORD *)(a3 + 176);
  v10 = *(_QWORD *)(a3 + 104);
  v11 = *(_DWORD *)(a3 + 156);
  v30 = v11;
  if ( (*(_BYTE *)(v9 + 26) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 20LL) & 0x10027) != 0 )
  {
    if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v10 + 288) + 16LL)) )
    {
      if ( (!Context || (Context[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
      {
        v12 = *(_QWORD *)(v10 + 192);
        v13 = *(_QWORD *)(v12 + 248);
        v14 = *(_WORD *)(v13 + 6);
        if ( v14 > 0x40u || (v14 & 1) != 0 )
          v14 = 0;
        v29 = *(unsigned __int16 *)(v10 + 264) >> 1;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          v29,
          &create_c16749,
          KeGetCurrentThread(),
          v12,
          *(unsigned __int16 *)(v12 + 7872) >> 1,
          *(_QWORD *)(v12 + 7880),
          v14 >> 1,
          v13 + 32,
          *(_QWORD *)(v10 + 184),
          *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
          v10,
          *(_DWORD *)(v10 + 256),
          v29,
          *(_QWORD *)(v10 + 272),
          *(unsigned __int16 *)(v9 + 26),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 20LL));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xA4180u);
      return 3221225539LL;
    }
    a4 = v33;
  }
  if ( *(_WORD *)(v10 + 264) == 20 )
  {
    v16 = *(_QWORD *)(v10 + 272);
    if ( *(_QWORD *)v16 == 0x73006600450024LL
      && *(_QWORD *)(v16 + 8) == 0x6B006300610042LL
      && *(_DWORD *)(v16 + 16) == 7340149 )
    {
      if ( (!Context || (Context[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v17 = *(_QWORD *)(v10 + 192);
        v18 = *(_QWORD *)(v17 + 248);
        v19 = *(_WORD *)(v18 + 6);
        if ( v19 > 0x40u || (v19 & 1) != 0 )
          v19 = 0;
        v28 = *(_DWORD *)(v10 + 256);
        McTemplateU0ppwwpipdw_EtwWriteTransfer(
          v28,
          &create_c16776,
          KeGetCurrentThread(),
          v17,
          *(unsigned __int16 *)(v17 + 7872) >> 1,
          *(_QWORD *)(v17 + 7880),
          v19 >> 1,
          v18 + 32,
          *(_QWORD *)(v10 + 184),
          *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
          v10,
          v28,
          10,
          v16);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4198u);
      return 3221225506LL;
    }
    v11 = v30;
  }
  if ( *(_DWORD *)(v10 + 208) )
  {
    if ( (Context[107] & 0x80008) == 0 )
    {
      v20 = (v11 >> 6) & 1;
      v8 = NtfsCheckShareAccess(
             *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 20LL),
             *(unsigned __int16 *)(v9 + 26),
             *(_QWORD *)(v9 + 48),
             v20,
             v10,
             a4,
             0);
      v32 = v8;
      if ( v8 < 0 )
      {
        v8 = NtfsReCheckShareAccess(
               a3,
               *(unsigned __int8 *)(v9 + 19),
               *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL),
               *(unsigned __int16 *)(v9 + 26),
               *(_QWORD *)(v9 + 48),
               v20,
               v10,
               v33,
               0);
        v32 = v8;
      }
    }
    if ( v8 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && v32 < 0xFFFFFFED
        && v32 != -1073741802
        && v32 + 2147483643 > 1
        && v32 != -1073741807
        && v32 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v32, 0xA41D5u);
      }
      return v32;
    }
    v21 = *(_DWORD *)(v10 + 256);
    if ( v21 == 128 && (v22 = *(_WORD *)v10, *(_WORD *)v10 == 1797)
      || v21 == 160
      && *(_WORD *)(v10 + 264) == 8
      && **(_QWORD **)(v10 + 272) == 0x30003300490024LL
      && ((v22 = *(_WORD *)v10, *(_WORD *)v10 == 1796) || *(_WORD *)v10 == 1795) )
    {
      if ( (*(_DWORD *)(v9 + 16) & 0x100000) != 0 )
      {
        if ( v22 != 1797 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0xA41E4u);
          NtfsRaiseStatusInternal((__int64)Context, -1073741811, 0, 0, 672228LL);
        }
        if ( *(_DWORD *)(v10 + 208) > 1u )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000E2, 0xA41E9u);
          NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 672233LL);
        }
      }
      v8 = FsRtlCheckOplock((POPLOCK)(v10 + 88), a2, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
      v32 = v8;
      if ( v8 == 259 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA41FAu);
        return 871LL;
      }
    }
    v23 = 1;
  }
  else
  {
    v23 = 2;
  }
  *a6 = v23;
  if ( (*(_DWORD *)(v9 + 16) & 0x1000) != 0 )
  {
    v24 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v10 + 192) + 4LL) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xA4212u);
      return 3221225761LL;
    }
  }
  else
  {
    v24 = 0;
  }
  if ( !a5 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 20LL) & 2) != 0
      || ((v25 = *(_QWORD *)(a3 + 232)) == 0 || *(_WORD *)v25 < 8u ? (LOBYTE(v26) = 0) : (v26 = *(_DWORD *)(v25 + 4)),
          (v26 & 2) != 0 || v24) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 212));
      if ( TxfCantFlushDefaultReaderImageSection(v10, MmFlushForWrite)
        || (v27 = *(_QWORD *)(v10 + 288), *(_QWORD *)(v27 + 32))
        && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v27 + 16), MmFlushForWrite) )
      {
        if ( v24 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xA4242u);
          v32 = -1073741535;
        }
        else
        {
          if ( (!Context || (Context[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
          {
            McTemplateU0ppwwpipdwd_EtwWriteTransfer(*(unsigned __int16 *)(v10 + 264) >> 1, &create_c16966);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xA4257u);
          v32 = -1073741757;
        }
      }
      else if ( (NtfsCreateContextGetOpenParameterFlags(a3) & 2) != 0 )
      {
        SetFlagInterlocked((unsigned int *)(v10 + 200), 0x100u);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 212));
      return v32;
    }
  }
  return (unsigned int)v8;
}
