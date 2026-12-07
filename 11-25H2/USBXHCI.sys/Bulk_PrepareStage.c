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
  __int64 v1; // rbx
  __int64 v3; // rdi
  unsigned int v4; // r14d
  unsigned int v5; // esi
  __int64 v6; // r13
  __int64 v7; // r9
  unsigned int v8; // esi
  unsigned int v9; // ecx
  unsigned int v10; // esi
  unsigned int v12; // r15d
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // r10d
  unsigned int v17; // eax
  __int64 v18; // rcx
  unsigned __int8 *v19; // r13
  __int64 *v20; // rsi
  __int64 *v21; // r14
  __int64 v22; // rdx
  __int64 *v23; // rsi
  __int64 *v24; // r14
  __int64 v25; // rdx
  int v26; // ecx
  int v27; // edx
  unsigned int v28; // r8d
  __int64 v29; // rax
  unsigned int v30; // r12d
  KIRQL v31; // al
  _QWORD *i; // rcx
  int v33; // r12d
  unsigned int v34; // ecx
  int v35; // eax
  KIRQL v36; // al
  __int128 *v37; // rcx
  __int64 v38; // r8
  unsigned int v39; // r8d
  __int64 v40; // rcx
  __int64 *v41; // r9
  _QWORD *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // r8
  unsigned int v46; // eax
  int MessageGuid; // [rsp+20h] [rbp-A8h]
  char v48[8]; // [rsp+28h] [rbp-A0h]
  char v49[8]; // [rsp+30h] [rbp-98h]
  __int64 v50; // [rsp+38h] [rbp-90h]
  char v51[8]; // [rsp+40h] [rbp-88h]
  char v52[8]; // [rsp+48h] [rbp-80h]
  __int128 v53; // [rsp+60h] [rbp-68h] BYREF
  int v54; // [rsp+70h] [rbp-58h] BYREF
  __int128 v55; // [rsp+74h] [rbp-54h]
  unsigned int v56; // [rsp+D0h] [rbp+8h]
  char *Context; // [rsp+D8h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 368);
  v3 = *(_QWORD *)v1;
  switch ( *(_DWORD *)(*(_QWORD *)v1 + 76LL) )
  {
    case 1:
      *(_QWORD *)(v1 + 64) = *(_QWORD *)(v3 + 88) + *(unsigned int *)(v3 + 112);
      break;
    case 2:
      *(_QWORD *)(v1 + 64) = *(_QWORD *)(v3 + 88) + *(unsigned int *)(v3 + 112);
      *(_QWORD *)(v1 + 72) = *(_QWORD *)(v3 + 96);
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
      if ( (int)Bulk_Stage_AcquireMdl((__int64 *)v1) < 0 )
      {
        *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
        v19 = *(unsigned __int8 **)v1;
        if ( *(_BYTE *)(v1 + 44) )
        {
          IoFreeMdl(*(PMDL *)(v1 + 48));
          *(_QWORD *)(v1 + 48) = 0LL;
          *(_BYTE *)(v1 + 44) = 0;
        }
        v20 = *(__int64 **)(v1 + 8);
        v21 = (__int64 *)(v1 + 8);
        if ( v20 != (__int64 *)(v1 + 8) )
        {
          if ( _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 40) + 736LL), 0x32u) )
          {
            do
            {
              memset((void *)v20[2], 0, *((unsigned int *)v20 + 11));
              v20 = (__int64 *)*v20;
            }
            while ( v21 != v20 );
          }
          v22 = a1 + 208;
          if ( (__int64 *)*v21 != v21 )
          {
            **(_QWORD **)(v1 + 16) = *(_QWORD *)v22;
            *(_QWORD *)(*(_QWORD *)v22 + 8LL) = *(_QWORD *)(v1 + 16);
            *(_QWORD *)v22 = *v21;
            *(_QWORD *)(*v21 + 8) = v22;
            *(_QWORD *)(v1 + 16) = v1 + 8;
            *v21 = (__int64)v21;
          }
        }
        v23 = *(__int64 **)(v1 + 24);
        v24 = (__int64 *)(v1 + 24);
        v25 = a1 + 208;
        if ( v23 != (__int64 *)(v1 + 24) )
        {
          if ( _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 40) + 736LL), 0x32u) )
          {
            do
            {
              memset((void *)v23[2], 0, *((unsigned int *)v23 + 11));
              v23 = (__int64 *)*v23;
            }
            while ( v24 != v23 );
            v25 = a1 + 208;
          }
          if ( (__int64 *)*v24 != v24 )
          {
            **(_QWORD **)(v25 + 8) = *v24;
            *(_QWORD *)(*v24 + 8) = *(_QWORD *)(v25 + 8);
            **(_QWORD **)(v1 + 32) = v25;
            *(_QWORD *)(v25 + 8) = *(_QWORD *)(v1 + 32);
            *(_QWORD *)(v1 + 32) = v1 + 24;
            *v24 = (__int64)v24;
          }
        }
        v26 = v19[128];
        v27 = v19[132];
        --v19[130];
        v28 = v19[129];
        if ( (unsigned __int8 *)v1 == &v19[v27 * v26 + 144] )
        {
          v19[132] = (v27 + 1) % v28;
        }
        else
        {
          v19[131] = (int)(v28 + v19[131] - 1) % (int)v28;
        }
        if ( *(_DWORD *)(v3 + 120) == *(_DWORD *)(v3 + 116) )
        {
          Bulk_Transfer_CompleteCancelable(a1, (__int64 *)v3, -1073737728, 1);
          v4 = 1;
          goto LABEL_38;
        }
LABEL_37:
        v4 = 4;
        *(_DWORD *)(v3 + 112) = *(_DWORD *)(v3 + 104);
LABEL_38:
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
        return v4;
      }
      break;
  }
LABEL_4:
  v4 = 1;
  v5 = *(_DWORD *)(v3 + 104) - *(_DWORD *)(v3 + 112);
  if ( *(_DWORD *)(v3 + 76) == 3 )
  {
    v12 = *(_DWORD *)(a1 + 4);
    if ( !*(_BYTE *)(a1 + 288) )
    {
      v13 = *(_QWORD *)(v3 + 48);
      v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) + 24LL);
      v55 = 0LL;
      v54 = 1;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, bool, int *))(*(_QWORD *)(v14 + 8) + 136LL))(
        v14,
        *(_QWORD *)(v1 + 48),
        0LL,
        v5,
        (*(_BYTE *)(v13 + 32) & 1) == 0,
        &v54);
      v15 = *(_DWORD *)(a1 + 8);
      if ( (unsigned int)v55 > v15 )
      {
        v46 = (v15 << 12) - 4096;
        if ( v46 < v12 )
        {
          v12 = v46;
        }
      }
    }
    if ( v5 > v12 )
    {
      v5 = v12;
    }
  }
  *(_DWORD *)(v1 + 40) = v5;
  Bulk_Stage_EstimateRequiredTrbs((__int64 *)v1);
  if ( *(_BYTE *)(a1 + 288) && (int)TR_EnsureInputBufferForTrbs(a1, *(_DWORD *)(v1 + 84)) < 0 )
  {
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    Bulk_Stage_Release(a1, (unsigned __int8 *)v1);
    if ( *(_DWORD *)(v3 + 120) == *(_DWORD *)(v3 + 116) )
    {
      Bulk_Transfer_CompleteCancelable(a1, (__int64 *)v3, -1073737728, 1);
      goto LABEL_38;
    }
    goto LABEL_37;
  }
  v6 = *(_QWORD *)(*(_QWORD *)v1 + 56LL);
  if ( (*(_QWORD *)(*(_QWORD *)(v6 + 40) + 736LL) & 8) != 0 )
  {
    v10 = 1;
  }
  else
  {
    v7 = *(unsigned int *)(v6 + 192);
    v8 = *(_DWORD *)(v6 + 196) - v7 - (unsigned int)(*(_DWORD *)(v6 + 196) - v7) % *(_DWORD *)(v1 + 80);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_DDDDDDD(
        *(PVOID *)(*(_QWORD *)(v6 + 56) + 88LL),
        *(unsigned __int8 *)(*(_QWORD *)(v6 + 48) + 143LL),
        *(unsigned int *)(v6 + 196),
        v7,
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(v6 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(v6 + 56) + 160LL),
        *(_DWORD *)(v6 + 64));
    }
    v9 = *(_DWORD *)(v1 + 84);
    if ( v9 > v8 )
    {
      v16 = *(_DWORD *)(v6 + 196) - *(_DWORD *)(v6 + 196) % *(_DWORD *)(v1 + 80);
      v17 = (v9 - v8 + v16 - 1) / v16;
      v10 = v17;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v18 = *(_QWORD *)(v6 + 56);
        LODWORD(v50) = *(_DWORD *)(v6 + 64);
        *(_DWORD *)v49 = *(_DWORD *)(v18 + 160);
        WPP_RECORDER_SF_DDDDD(
          *(PVOID *)(v18 + 88),
          5u,
          *(unsigned __int8 *)(*(_QWORD *)(v6 + 48) + 143LL),
          0x21u,
          (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
          *(_BYTE *)(*(_QWORD *)(v6 + 48) + 143LL),
          *(_QWORD *)v49,
          v50,
          *(_DWORD *)(v6 + 196) - *(_DWORD *)(v6 + 196) % *(_DWORD *)(v1 + 80),
          v17);
      }
    }
    else
    {
      v10 = 0;
    }
  }
  if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v6 + 40) + 736LL), 0x31u)
    && *(_DWORD *)(*(_QWORD *)(v6 + 48) + 20LL) == 3
    && *(_DWORD *)(*(_QWORD *)(v6 + 56) + 136LL) == 6 )
  {
    ++v10;
  }
  if ( !v10 )
  {
    return 0;
  }
  v29 = *(_QWORD *)(a1 + 40);
  v30 = 0;
  v53 = 0LL;
  Context = *(char **)(v29 + 120);
  v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  *(_BYTE *)(a1 + 104) = v31;
  for ( i = *(_QWORD **)(a1 + 208); (_QWORD *)(a1 + 208) != i; ++v30 )
  {
    i = (_QWORD *)*i;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v31);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)v52 = v10;
    *(_DWORD *)v51 = v30;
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
  if ( v10 <= v30 )
  {
    v33 = 0;
    goto LABEL_52;
  }
  v34 = v10 - v30;
  *(_QWORD *)(a1 + 144) = a1;
  *(_DWORD *)(a1 + 152) = v10 - v30;
  *((_QWORD *)&v53 + 1) = &v53;
  *(_QWORD *)&v53 = &v53;
  *(_QWORD *)(a1 + 168) = TR_CommonBufferCallback;
  *(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 160) = 828862034;
  v56 = v10 - v30;
  if ( *(_BYTE *)(a1 + 288) )
  {
    v35 = TR_AcquireSecureSegments(a1, v34, (__int64)&v53);
  }
  else
  {
    v35 = CommonBuffer_AcquireBuffers(
            Context,
            v34,
            *(_DWORD *)(a1 + 20),
            (__int64)&v53,
            a1,
            0x31676E52u,
            (_QWORD *)(a1 + 128));
  }
  v33 = v35;
  if ( v35 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_86:
      *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
      Bulk_Stage_Release(a1, (unsigned __int8 *)v1);
      if ( *(_DWORD *)(v3 + 120) == *(_DWORD *)(v3 + 116) )
      {
        Bulk_Transfer_CompleteCancelable(a1, (__int64 *)v3, -1073737728, 1);
      }
      else
      {
        v4 = 4;
        *(_DWORD *)(v3 + 112) = *(_DWORD *)(v3 + 104);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
      return v4;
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
LABEL_84:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDqqD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        v45,
        0x23u,
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
    }
    goto LABEL_86;
  }
  v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v37 = (__int128 *)v53;
  *(_BYTE *)(a1 + 104) = v36;
  if ( v37 != &v53 )
  {
    **(_QWORD **)(a1 + 216) = v37;
    *(_QWORD *)(v53 + 8) = *(_QWORD *)(a1 + 216);
    **((_QWORD **)&v53 + 1) = a1 + 208;
    *(_QWORD *)(a1 + 216) = *((_QWORD *)&v53 + 1);
    *((_QWORD *)&v53 + 1) = &v53;
    *(_QWORD *)&v53 = &v53;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  if ( v33 != 259 )
  {
LABEL_52:
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v39 = 0;
    v40 = a1 + 208;
    v41 = (__int64 *)(v1 + 8);
    do
    {
      v42 = *(_QWORD **)v40;
      if ( *(_QWORD *)(*(_QWORD *)v40 + 8LL) != v40
        || (v43 = *v42, *(_QWORD **)(*v42 + 8LL) != v42)
        || (*(_QWORD *)v40 = v43, *(_QWORD *)(v43 + 8) = v40, v44 = *v41, *(__int64 **)(*v41 + 8) != v41) )
      {
        __fastfail(3u);
      }
      *v42 = v44;
      ++v39;
      v42[1] = v41;
      *(_QWORD *)(v44 + 8) = v42;
      *v41 = (__int64)v42;
    }
    while ( v39 < v10 );
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
    if ( v33 >= 0 )
    {
      *(_DWORD *)(a1 + 340) = 0;
      return 0;
    }
    goto LABEL_84;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDDqqD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      v38,
      0x22u,
      MessageGuid,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
  }
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  Bulk_Stage_Release(a1, (unsigned __int8 *)v1);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  return 3;
}
