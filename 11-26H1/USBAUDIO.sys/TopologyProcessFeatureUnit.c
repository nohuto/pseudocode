/*
 * XREFs of TopologyProcessFeatureUnit
 * Callers:
 *     TopologyBuildFilterTopology
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall TopologyProcessFeatureUnit(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6)
{
  unsigned int *v6; // rcx
  __int64 v7; // r15
  unsigned int *v8; // rdx
  NTSTATUS v9; // ebx
  int v10; // r13d
  unsigned int v11; // r14d
  unsigned int v12; // r12d
  unsigned int *v13; // r10
  int v14; // r9d
  int v15; // edx
  unsigned int v16; // r11d
  unsigned int v17; // ebp
  int v18; // esi
  __int64 v19; // rdi
  unsigned __int64 v20; // r8
  int v21; // ecx
  unsigned __int64 v22; // r9
  int v23; // edx
  unsigned int v24; // ecx
  const GUID *v25; // rdx
  int v26; // eax
  const GUID *v27; // r8
  __int64 (__fastcall **v28)(); // r14
  __int64 (__fastcall *v29)(); // r9
  __int64 (__fastcall *v30)(int, int, int, int, int, int, __int64); // r10
  PVOID Pool2; // rax
  int v32; // r13d
  __int64 v33; // rbp
  __int64 v34; // r15
  _DWORD *v35; // r8
  __int64 result; // rax
  unsigned int v37; // [rsp+20h] [rbp-88h]
  int v38; // [rsp+24h] [rbp-84h]
  int v39; // [rsp+28h] [rbp-80h]
  __int64 v40; // [rsp+38h] [rbp-70h]
  __int64 v41; // [rsp+40h] [rbp-68h]
  unsigned __int64 v42; // [rsp+48h] [rbp-60h]
  unsigned int *v43; // [rsp+50h] [rbp-58h]
  __int64 v46; // [rsp+C0h] [rbp+18h]
  unsigned int v47; // [rsp+C8h] [rbp+20h]

  v46 = a3;
  v6 = a6;
  v7 = a2;
  v8 = a5;
  v9 = 0;
  v10 = *(_DWORD *)(v7 + 68);
  v11 = *a5;
  v12 = *a6;
  v47 = *a5;
  if ( v10 )
  {
    v13 = (unsigned int *)(a4 + 16LL * v12);
    v40 = *(_QWORD *)(v7 + 72);
    v39 = 2 * *(_DWORD *)(v7 + 28);
    v14 = v39;
    v15 = v39 | 1;
    v16 = **(_DWORD **)(v7 + 56);
    while ( 1 )
    {
      if ( v9 < 0 )
      {
LABEL_58:
        v6 = a6;
        v8 = a5;
        goto LABEL_59;
      }
      v17 = 0;
      v38 = v10 & (v10 - 1);
      v18 = v10 - v38;
      v10 = v38;
      v19 = a3 + 168LL * v11;
      v20 = 0LL;
      *(_DWORD *)(v19 + 88) = 0;
      do
      {
        if ( (v18 & *(_DWORD *)(v40 + 4 * v20)) != 0 )
        {
          ++v17;
          v21 = v15;
          if ( v20 )
          {
            v22 = v20;
            do
            {
              v21 &= v21 - 1;
              v23 = v21 - (v21 & (v21 - 1));
              --v22;
            }
            while ( v22 );
            v14 = v39;
          }
          else
          {
            v23 = v15 - v14;
          }
          *(_DWORD *)(v19 + 88) |= v23;
          v15 = v39 | 1;
        }
        ++v20;
      }
      while ( v20 <= *(unsigned int *)(*(_QWORD *)(v7 + 56) + 4LL) );
      ++v12;
      v11 = v47;
      v24 = 16;
      *(_DWORD *)(v19 + 80) = *(_DWORD *)(v7 + 16);
      *(_DWORD *)(v19 + 92) = v17;
      *v13 = v16;
      v13[1] = 0;
      v13[2] = v47;
      v13[3] = 1;
      v37 = v17;
      v43 = v13 + 4;
      if ( v18 == 1 )
      {
        v25 = &KSNODETYPE_MUTE;
        v26 = 7;
        v27 = &KSNODETYPE_MUTE;
        v28 = &off_14001F128;
LABEL_36:
        v29 = USBCntrlRestoreBoolean;
        v30 = USBCntrlGetSetBoolean;
        goto LABEL_37;
      }
      if ( v18 == 2 )
      {
        break;
      }
      switch ( v18 )
      {
        case 16:
          v25 = &KSNODETYPE_TONE;
          v28 = &off_14001F168;
          v27 = &KSAUDFNAME_BASS;
          v26 = 9;
          goto LABEL_19;
        case 32:
          v25 = &KSNODETYPE_TONE;
          v26 = 10;
          v27 = &KSAUDFNAME_MIDRANGE;
          v28 = &off_14001F188;
          break;
        case 64:
          v25 = &KSNODETYPE_TONE;
          v26 = 11;
          v27 = &KSAUDFNAME_TREBLE;
          v28 = &off_14001F1A8;
          break;
        default:
          switch ( v18 )
          {
            case 1024:
              v25 = &KSNODETYPE_TONE;
              v28 = &off_14001F228;
              v27 = (const GUID *)&unk_1400284B0;
              v26 = 15;
              break;
            case 128:
              v25 = &KSNODETYPE_EQUALIZER;
              v27 = &KSNODETYPE_EQUALIZER;
              v28 = &off_14001F1C8;
              *(_QWORD *)(v19 + 136) = USBCntrlGetSetGEQ;
              v24 = 40;
              v26 = 12;
              goto LABEL_38;
            case 256:
              v25 = &KSNODETYPE_AGC;
              v28 = &off_14001F1E8;
              v27 = &KSNODETYPE_AGC;
              v26 = 13;
              break;
            case 512:
              v25 = &KSNODETYPE_DELAY;
              v28 = &off_14001F208;
              v27 = &KSNODETYPE_DELAY;
              v26 = 14;
              v24 = 32;
              goto LABEL_38;
            case 2048:
              v25 = &KSNODETYPE_LOUDNESS;
              v28 = &off_14001F248;
              v27 = &KSNODETYPE_LOUDNESS;
              v26 = 16;
              break;
            default:
              v9 = STATUS_DEVICE_CONFIGURATION_ERROR;
              goto LABEL_57;
          }
          goto LABEL_36;
      }
      v24 = 32;
LABEL_25:
      v29 = USBCntrlRestoreDbLevel;
      v30 = USBCntrlGetSetDbLevel;
LABEL_37:
      *(_QWORD *)(v19 + 136) = v30;
      *(_QWORD *)(v19 + 160) = v29;
LABEL_38:
      *(_DWORD *)(v19 + 76) = v26;
      *(_QWORD *)(v19 + 8) = v25;
      v41 = v24;
      *(_QWORD *)(v19 + 16) = v27;
      v42 = v17;
      if ( v24 * (unsigned __int64)v17 > 0xFFFFFFFF )
      {
        v9 = STATUS_INVALID_BUFFER_SIZE;
        goto LABEL_54;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v17 * v24, 'AbxE');
      *(_QWORD *)(v19 + 128) = Pool2;
      if ( Pool2 )
      {
        v32 = *(_DWORD *)(v19 + 88);
        v33 = 0LL;
        v34 = -1LL;
        *(_DWORD *)(v19 + 96) = 0;
        if ( v37 )
        {
          while ( v9 >= 0 )
          {
            v35 = (_DWORD *)(v33 * v41 + *(_QWORD *)(v19 + 128));
            do
            {
              ++v34;
            }
            while ( (v18 & *(_DWORD *)(v40 + 4 * v34)) == 0 );
            *v35 = v33;
            v35[2] = v34;
            v35[1] = (v32 - (v32 & (unsigned int)(v32 - 1))) >> 1;
            v32 &= v32 - 1;
            if ( *v28 )
            {
              v9 = ((__int64 (__fastcall *)(__int64, __int64))*v28)(a1, v19);
            }
            if ( v9 >= 0 )
            {
              *(_DWORD *)(v19 + 96) |= 1 << v33;
            }
            if ( ++v33 >= v42 )
            {
              if ( v9 < 0 )
              {
                break;
              }
              goto LABEL_51;
            }
          }
LABEL_52:
          ExFreePool(*(PVOID *)(v19 + 128));
        }
        else
        {
LABEL_51:
          v9 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), *(PVOID *)(v19 + 128), ExFreePool);
          if ( v9 < 0 )
          {
            goto LABEL_52;
          }
        }
        v10 = v38;
        v7 = a2;
        goto LABEL_54;
      }
      v9 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_54:
      v16 = v47 | 0x80000000;
      v11 = ++v47;
LABEL_57:
      v13 = v43;
      v14 = v39;
      v15 = v39 | 1;
      a3 = v46;
      if ( !v10 )
      {
        goto LABEL_58;
      }
    }
    v25 = &KSNODETYPE_VOLUME;
    v26 = 8;
    v27 = &KSNODETYPE_VOLUME;
    v28 = &off_14001F148;
LABEL_19:
    v24 = 32;
    goto LABEL_25;
  }
LABEL_59:
  *v8 = v11;
  result = (unsigned int)v9;
  *v6 = v12;
  return result;
}
