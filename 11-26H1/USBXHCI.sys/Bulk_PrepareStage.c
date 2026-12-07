/*
 * XREFs of Bulk_PrepareStage
 * Callers:
 *     Bulk_MappingLoop
 * Callees:
 *     _guard_dispatch_icall
 *     Bulk_Stage_AcquireMdl
 *     Bulk_Stage_EstimateRequiredTrbs
 *     Bulk_Stage_Release
 *     Bulk_Transfer_CompleteCancelable
 *     CommonBuffer_AcquireBuffers
 *     memset
 *     TR_AcquireSecureSegments
 *     TR_EnsureInputBufferForTrbs
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDDDDD
 *     WPP_RECORDER_SF_DDDqqD
 */

__int64 __fastcall Bulk_PrepareStage(__int64 a1)
{
  const __m128i *v1; // rbx
  __int64 v3; // rdi
  unsigned int v4; // esi
  bool v5; // zf
  unsigned int v6; // r15d
  __int64 v7; // rbp
  __int64 v8; // r8
  unsigned int v9; // esi
  unsigned __int32 v10; // ecx
  unsigned int v11; // esi
  unsigned int v13; // ebp
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // r10d
  unsigned int v18; // eax
  __int64 v19; // rcx
  unsigned __int8 *v20; // rsi
  __int64 v21; // r15
  __int64 *v22; // rbp
  __int64 v23; // r15
  char *v24; // rbp
  int v25; // ecx
  int v26; // edx
  unsigned int v27; // r8d
  __int64 v28; // rax
  unsigned int v29; // ebp
  KIRQL v30; // al
  __int64 **v31; // r13
  __int64 **v32; // rcx
  int v33; // ebp
  unsigned int v34; // r8d
  __int64 *v35; // rdx
  __int64 *v36; // rax
  __int64 *v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r8
  unsigned int v40; // eax
  unsigned int v41; // edx
  unsigned int v42; // r8d
  int v43; // eax
  KIRQL v44; // al
  __int128 *v45; // rcx
  __int64 v46; // r8
  int MessageGuid; // [rsp+20h] [rbp-A8h]
  char v48[8]; // [rsp+28h] [rbp-A0h]
  char v49[8]; // [rsp+30h] [rbp-98h]
  __int64 v50; // [rsp+38h] [rbp-90h]
  char v51[8]; // [rsp+40h] [rbp-88h]
  char v52[8]; // [rsp+48h] [rbp-80h]
  __int128 v53; // [rsp+60h] [rbp-68h] BYREF
  __int128 v54; // [rsp+70h] [rbp-58h] BYREF
  int v55; // [rsp+80h] [rbp-48h]
  unsigned int v56; // [rsp+D0h] [rbp+8h]
  char *Context; // [rsp+D8h] [rbp+10h]

  v1 = *(const __m128i **)(a1 + 368);
  v3 = v1->m128i_i64[0];
  switch ( *(_DWORD *)(v1->m128i_i64[0] + 76) )
  {
    case 1:
      v1[4].m128i_i64[0] = *(_QWORD *)(v3 + 88) + *(unsigned int *)(v3 + 112);
      break;
    case 2:
      v1[4].m128i_i64[0] = *(_QWORD *)(v3 + 88) + *(unsigned int *)(v3 + 112);
      v1[4].m128i_i64[1] = *(_QWORD *)(v3 + 96);
      break;
    case 3:
      if ( *(_WORD *)(*(_QWORD *)(v3 + 48) + 2LL) != 56 )
      {
        switch ( *(_WORD *)(*(_QWORD *)(v3 + 48) + 2LL) )
        {
          case '9':
          case ':':
            goto LABEL_4;
          default:
            break;
        }
      }
      if ( (int)Bulk_Stage_AcquireMdl((__int64)v1) < 0 )
      {
        *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
        v20 = (unsigned __int8 *)v1->m128i_i64[0];
        if ( v1[2].m128i_i8[12] )
        {
          IoFreeMdl((PMDL)v1[3].m128i_i64[0]);
          v1[3].m128i_i64[0] = 0LL;
          v1[2].m128i_i8[12] = 0;
        }
        v21 = v1->m128i_i64[1];
        v22 = &v1->m128i_i64[1];
        if ( (unsigned __int64 *)v21 != &v1->m128i_u64[1] )
        {
          if ( (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x4000000000000LL) != 0 )
          {
            do
            {
              memset(*(void **)(v21 + 16), 0, *(unsigned int *)(v21 + 44));
              v21 = *(_QWORD *)v21;
            }
            while ( v22 != (__int64 *)v21 );
          }
          if ( (__int64 *)*v22 != v22 )
          {
            *(_QWORD *)v1[1].m128i_i64[0] = *(_QWORD *)(a1 + 208);
            *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) = v1[1].m128i_i64[0];
            *(_QWORD *)(a1 + 208) = *v22;
            *(_QWORD *)(*v22 + 8) = a1 + 208;
            v1[1].m128i_i64[0] = (__int64)v22;
            *v22 = (__int64)v22;
          }
        }
        v23 = v1[1].m128i_i64[1];
        v24 = &v1[1].m128i_i8[8];
        if ( (unsigned __int64 *)v23 != &v1[1].m128i_u64[1] )
        {
          if ( (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x4000000000000LL) != 0 )
          {
            do
            {
              memset(*(void **)(v23 + 16), 0, *(unsigned int *)(v23 + 44));
              v23 = *(_QWORD *)v23;
            }
            while ( v24 != (char *)v23 );
          }
          if ( *(char **)v24 != v24 )
          {
            **(_QWORD **)(a1 + 216) = *(_QWORD *)v24;
            *(_QWORD *)(*(_QWORD *)v24 + 8LL) = *(_QWORD *)(a1 + 216);
            *(_QWORD *)v1[2].m128i_i64[0] = a1 + 208;
            *(_QWORD *)(a1 + 216) = v1[2].m128i_i64[0];
            v1[2].m128i_i64[0] = (__int64)v24;
            *(_QWORD *)v24 = v24;
          }
        }
        v25 = v20[128];
        v26 = v20[132];
        --v20[130];
        v27 = v20[129];
        if ( v1 == (const __m128i *)&v20[v26 * v25 + 144] )
        {
          v20[132] = (v26 + 1) % v27;
        }
        else
        {
          v20[131] = (int)(v27 + v20[131] - 1) % (int)v27;
        }
        if ( *(_DWORD *)(v3 + 120) == *(_DWORD *)(v3 + 116) )
        {
          Bulk_Transfer_CompleteCancelable(a1, (__int64 *)v3, -1073737728, 1);
          v6 = 1;
          goto LABEL_38;
        }
LABEL_37:
        v6 = 4;
        *(_DWORD *)(v3 + 112) = *(_DWORD *)(v3 + 104);
LABEL_38:
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
        return v6;
      }
      break;
  }
LABEL_4:
  v4 = *(_DWORD *)(v3 + 104) - *(_DWORD *)(v3 + 112);
  v5 = *(_DWORD *)(v3 + 76) == 3;
  v6 = 1;
  v54 = 0LL;
  v55 = 0;
  if ( v5 )
  {
    v13 = *(_DWORD *)(a1 + 4);
    if ( !*(_BYTE *)(a1 + 288) )
    {
      v14 = *(_QWORD *)(v3 + 48);
      v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) + 24LL);
      LODWORD(v54) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, bool, __int128 *))(*(_QWORD *)(v15 + 8) + 136LL))(
        v15,
        v1[3].m128i_i64[0],
        0LL,
        v4,
        !(*(_BYTE *)(v14 + 32) & 1),
        &v54);
      v16 = *(_DWORD *)(a1 + 8);
      if ( DWORD1(v54) > v16 )
      {
        v40 = (v16 << 12) - 4096;
        if ( v40 < v13 )
        {
          v13 = v40;
        }
      }
    }
    if ( v4 > v13 )
    {
      v4 = v13;
    }
  }
  v1[2].m128i_i32[2] = v4;
  Bulk_Stage_EstimateRequiredTrbs(v1);
  if ( *(_BYTE *)(a1 + 288) && (int)TR_EnsureInputBufferForTrbs(a1, v1[5].m128i_u32[1]) < 0 )
  {
LABEL_67:
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    Bulk_Stage_Release(a1, (__int64)v1);
    if ( *(_DWORD *)(v3 + 120) == *(_DWORD *)(v3 + 116) )
    {
      Bulk_Transfer_CompleteCancelable(a1, (__int64 *)v3, -1073737728, 1);
      goto LABEL_38;
    }
    goto LABEL_37;
  }
  v7 = *(_QWORD *)(v1->m128i_i64[0] + 56);
  if ( (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 736LL) & 8) != 0 )
  {
    v11 = 1;
  }
  else
  {
    v8 = *(unsigned int *)(v7 + 192);
    v9 = *(_DWORD *)(v7 + 196) - v8 - (unsigned int)(*(_DWORD *)(v7 + 196) - v8) % v1[5].m128i_i32[0];
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_DDDDDDD(
        *(PVOID *)(*(_QWORD *)(v7 + 56) + 88LL),
        *(unsigned __int8 *)(*(_QWORD *)(v7 + 48) + 143LL),
        v8,
        *(unsigned int *)(v7 + 196),
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(v7 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(v7 + 56) + 160LL),
        *(_DWORD *)(v7 + 64));
    }
    v10 = v1[5].m128i_u32[1];
    if ( v10 > v9 )
    {
      v17 = *(_DWORD *)(v7 + 196) - *(_DWORD *)(v7 + 196) % v1[5].m128i_i32[0];
      v18 = (v10 - v9 + v17 - 1) / v17;
      v11 = v18;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v19 = *(_QWORD *)(v7 + 56);
        LODWORD(v50) = *(_DWORD *)(v7 + 64);
        *(_DWORD *)v49 = *(_DWORD *)(v19 + 160);
        WPP_RECORDER_SF_DDDDD(
          *(PVOID *)(v19 + 88),
          5u,
          *(unsigned __int8 *)(*(_QWORD *)(v7 + 48) + 143LL),
          0x21u,
          (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
          *(_BYTE *)(*(_QWORD *)(v7 + 48) + 143LL),
          *(_QWORD *)v49,
          v50,
          *(_DWORD *)(v7 + 196) - *(_DWORD *)(v7 + 196) % v1[5].m128i_i32[0],
          v18);
      }
    }
    else
    {
      v11 = 0;
    }
  }
  if ( (*(_QWORD *)(*(_QWORD *)(v7 + 40) + 736LL) & 0x2000000000000LL) != 0
    && *(_DWORD *)(*(_QWORD *)(v7 + 48) + 20LL) == 3
    && *(_DWORD *)(*(_QWORD *)(v7 + 56) + 136LL) == 6 )
  {
    ++v11;
  }
  if ( !v11 )
  {
    return 0;
  }
  v28 = *(_QWORD *)(a1 + 40);
  v29 = 0;
  v53 = 0LL;
  Context = *(char **)(v28 + 120);
  v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v31 = (__int64 **)(a1 + 208);
  *(_BYTE *)(a1 + 104) = v30;
  v32 = *(__int64 ***)(a1 + 208);
  if ( (__int64 **)(a1 + 208) != v32 )
  {
    do
    {
      v32 = (__int64 **)*v32;
      ++v29;
    }
    while ( v31 != v32 );
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v30);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)v52 = v11;
    *(_DWORD *)v51 = v29;
    LODWORD(v50) = *(_DWORD *)(a1 + 64);
    *(_DWORD *)v49 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL);
    WPP_RECORDER_SF_DDDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
      5u,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      0x10u,
      (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_QWORD *)v49,
      v50,
      *(_QWORD *)v51,
      *(_QWORD *)v52);
  }
  if ( v11 <= v29 )
  {
    v33 = 0;
    goto LABEL_46;
  }
  *(_QWORD *)(a1 + 144) = a1;
  *((_QWORD *)&v53 + 1) = &v53;
  *(_DWORD *)(a1 + 152) = v11 - v29;
  v41 = v11 - v29;
  *(_QWORD *)&v53 = &v53;
  *(_QWORD *)(a1 + 168) = TR_CommonBufferCallback;
  v42 = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 156) = v42;
  *(_DWORD *)(a1 + 160) = 828862034;
  v56 = v11 - v29;
  if ( *(_BYTE *)(a1 + 288) )
  {
    v43 = TR_AcquireSecureSegments(a1, v41, (__int64)&v53);
  }
  else
  {
    v43 = CommonBuffer_AcquireBuffers(Context, v41, v42, (__int64)&v53, a1, 0x31676E52u, (_QWORD *)(a1 + 128));
  }
  v33 = v43;
  if ( v43 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_67;
    }
    *(_DWORD *)v51 = v56;
    LODWORD(v50) = *(_DWORD *)(a1 + 64);
    *(_DWORD *)v49 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL);
    *(_DWORD *)v48 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
    WPP_RECORDER_SF_DDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
      2u,
      0xEu,
      0x11u,
      (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
      *(_QWORD *)v48,
      *(_QWORD *)v49,
      v50,
      *(_QWORD *)v51);
    goto LABEL_87;
  }
  v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v45 = (__int128 *)v53;
  *(_BYTE *)(a1 + 104) = v44;
  if ( v45 != &v53 )
  {
    **(_QWORD **)(a1 + 216) = v45;
    *(_QWORD *)(v53 + 8) = *(_QWORD *)(a1 + 216);
    **((_QWORD **)&v53 + 1) = v31;
    *(_QWORD *)(a1 + 216) = *((_QWORD *)&v53 + 1);
    *((_QWORD *)&v53 + 1) = &v53;
    *(_QWORD *)&v53 = &v53;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  if ( v33 != 259 )
  {
LABEL_46:
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v34 = 0;
    v35 = &v1->m128i_i64[1];
    do
    {
      v36 = *v31;
      if ( (__int64 **)(*v31)[1] != v31
        || (v37 = (__int64 *)*v36, *(__int64 **)(*v36 + 8) != v36)
        || (*v31 = v37, v37[1] = (__int64)v31, v38 = *v35, *(__int64 **)(*v35 + 8) != v35) )
      {
        __fastfail(3u);
      }
      *v36 = v38;
      ++v34;
      v36[1] = (__int64)v35;
      *(_QWORD *)(v38 + 8) = v36;
      *v35 = (__int64)v36;
    }
    while ( v34 < v11 );
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
    if ( v33 >= 0 )
    {
      *(_DWORD *)(a1 + 340) = 0;
      return 0;
    }
LABEL_87:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDqqD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        v39,
        0x23u,
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
    }
    goto LABEL_67;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDDqqD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      v46,
      0x22u,
      MessageGuid,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
  }
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  Bulk_Stage_Release(a1, (__int64)v1);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  return 3;
}
