/*
 * XREFs of MiSelectImageBase
 * Callers:
 *     MiRelocateImage
 *     MiRelocateImageAgain
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExGenRandom
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiBytesToMapSystemImage
 *     MiGetImageWowSubsystemIndex
 *     MiImageCanUseHighOverflowArea
 *     MiObtainRelocationBits
 *     MiSelectOverflowDllBase
 *     MiSelectSystemImageAddress
 *     MiSetControlAreaSystemVa
 *     RtlCopyBitMapEx
 *     RtlFindClearBitsEx
 *     RtlMergeBitMapsEx
 */

__int64 __fastcall MiSelectImageBase(__int64 a1, __int64 a2, int a3, char a4, __int64 *a5)
{
  _DWORD *v5; // r15
  int v6; // ebx
  char v7; // r10
  int v8; // r9d
  unsigned __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rsi
  int ImageWowSubsystemIndex; // esi
  __int64 v14; // r11
  unsigned __int64 v15; // rcx
  unsigned __int64 ClearBits; // rbp
  unsigned int v18; // r12d
  unsigned __int64 v19; // r13
  bool v20; // r8
  unsigned __int64 v21; // r8
  __int64 *v22; // rbp
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  __int64 v27; // rax
  char *v28; // rax
  bool v29; // zf
  unsigned __int64 v30; // rcx
  __int64 v31; // [rsp+20h] [rbp-78h]
  char *v32; // [rsp+20h] [rbp-78h]
  unsigned __int64 v33; // [rsp+28h] [rbp-70h]
  struct _KTHREAD *CurrentThread; // [rsp+30h] [rbp-68h]
  __int64 v35; // [rsp+38h] [rbp-60h]
  __int64 *v36; // [rsp+48h] [rbp-50h] BYREF
  __int64 *v37; // [rsp+50h] [rbp-48h]
  __int64 v38; // [rsp+A0h] [rbp+8h]

  v5 = *(_DWORD **)a1;
  v6 = 0;
  v7 = a4;
  v8 = a3;
  v10 = 0LL;
  if ( !_bittest16((const signed __int16 *)(a1 + 12), 0xFu) )
  {
    v11 = *(_QWORD *)(a1 + 56);
    if ( (*(_BYTE *)(v11 + 51) & 0x10) != 0 && _bittest16((const signed __int16 *)(v11 + 44), 0xDu) )
    {
      LODWORD(v12) = 2;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 32) <= 0xFFFFFFFFuLL;
    }
    goto LABEL_4;
  }
  ImageWowSubsystemIndex = MiGetImageWowSubsystemIndex(a1);
  if ( ImageWowSubsystemIndex == -1 )
  {
    LODWORD(v12) = 4;
  }
  else
  {
    LODWORD(v12) = ImageWowSubsystemIndex + 3;
    if ( (_DWORD)v12 != 4 )
    {
LABEL_4:
      v5[23] ^= (v5[23] ^ ((_DWORD)v12 << 20)) & 0x300000;
    }
  }
  v14 = *(_QWORD *)(a1 + 56);
  LODWORD(v15) = *(_DWORD *)(a1 + 8);
  v35 = v14;
  if ( v8 )
  {
    v25 = MiBytesToMapSystemImage((unsigned int)((_DWORD)v15 << 12));
    if ( !v25 )
    {
      return 3221225503LL;
    }
    v8 = a3;
    v15 = v25 >> 12;
  }
  else if ( dword_140E2DA30 && (*(_DWORD *)(v14 + 76) & 0x40) != 0 )
  {
    if ( ((unsigned int)dword_140E2DA30 >> 12) + (unsigned int)v15 < (unsigned int)v15 )
    {
      return 3221225503LL;
    }
    LODWORD(v15) = ((unsigned int)dword_140E2DA30 >> 12) + v15;
  }
  ClearBits = -1LL;
  if ( (v7 & 1) != 0 )
  {
    LOWORD(v18) = 0;
    v10 = *(_QWORD *)(a1 + 32);
    v6 = 1;
    goto LABEL_27;
  }
  v18 = (unsigned int)(v15 + 15) >> 4;
  v19 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a2 + 40);
  if ( !v8 )
  {
    if ( (*(_WORD *)(v14 + 44) & 0x2000) == 0 && (v7 & 2) == 0 )
    {
      goto LABEL_28;
    }
    v36 = 0LL;
    v20 = (_DWORD)v12 != 4;
    if ( dword_140FC6210 && MiImageCanUseHighOverflowArea(a1, v19) )
    {
LABEL_29:
      if ( (v5[23] & 0x800000) != 0 )
      {
        v10 = *(_QWORD *)(a1 + 32);
        v6 = 1;
        goto LABEL_31;
      }
      if ( (_DWORD)v12 )
      {
        if ( _bittest16((const signed __int16 *)(v14 + 44), 0xDu) )
        {
          v10 = MiSelectOverflowDllBase(a1, v19);
          v6 = 1;
        }
        else
        {
          v6 = 1;
          v30 = (unsigned __int64)(unsigned __int8)ExGenRandom(1) << 16;
          if ( v19 < 0x1000000 )
          {
            v10 = v30 + 0x10000;
          }
          else
          {
            v10 = v19 - v30;
          }
        }
      }
      else
      {
        v6 = 1;
        v10 = ((unsigned int)ExGenRandom(1) % (131073 - (unsigned __int64)(unsigned __int16)v18) + 2146828288) << 16;
      }
LABEL_27:
      v5[22] = ClearBits;
      *((_WORD *)v5 + 46) = v18;
LABEL_31:
      v5[23] = (v6 << 23) | v5[23] & 0xFF7FFFFF;
      *a5 = v10;
      return 0LL;
    }
    if ( !v20 )
    {
LABEL_28:
      if ( ClearBits != -1LL )
      {
        goto LABEL_27;
      }
      goto LABEL_29;
    }
    v37 = 0LL;
    if ( (_DWORD)v12 == 1 )
    {
      v21 = qword_140E2D950;
      v22 = &qword_140E2D940;
      v38 = 2013265920LL;
    }
    else
    {
      if ( (_DWORD)v12 == 2 )
      {
        v36 = (__int64 *)&unk_140E2D8E8;
        CurrentThread = KeGetCurrentThread();
        v38 = 2013265920LL;
        v27 = qword_140E2D928;
        --CurrentThread->SpecialApcDisable;
        v37 = &qword_140E2D940;
        v33 = v27;
        v28 = (char *)KeAbPreAcquire((__int64)&qword_140E2D8A8, 0LL);
        v32 = v28;
        if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2D8A8, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(&qword_140E2D8A8, v28, (__int64)&qword_140E2D8A8);
          v28 = v32;
        }
        if ( v28 )
        {
          v28[10] = 1;
        }
        RtlCopyBitMapEx((unsigned __int64 *)&unk_140E2D8E8, &qword_140E2D930, 0LL);
        RtlMergeBitMapsEx((unsigned __int64 *)&qword_140E2D930, &qword_140E2D940);
        v31 = (unsigned __int16)v18;
        ClearBits = RtlFindClearBitsEx((unsigned __int64 *)&qword_140E2D930, (unsigned __int16)v18, v33);
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2D8A8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2D8A8);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140E2D8A8);
        v29 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v29
          && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        goto LABEL_24;
      }
      if ( (_DWORD)v12 == 3 )
      {
        v21 = qword_140E2D928;
        v22 = (__int64 *)&unk_140E2D8E8;
        v23 = 2013265920LL;
      }
      else
      {
        v21 = qword_140E2D8C0;
        v22 = &qword_140E2D8B0;
        v23 = 0x7FFFFFFF0000LL;
      }
      v38 = v23;
    }
    v36 = v22;
    v31 = (unsigned __int16)v18;
    ClearBits = RtlFindClearBitsEx((unsigned __int64 *)v22, (unsigned __int16)v18, v21);
LABEL_24:
    if ( ClearBits != -1LL )
    {
      v24 = MiObtainRelocationBits((__int64)&v36, v18, ClearBits);
      ClearBits = v24;
      if ( v24 != -1LL )
      {
        v10 = v38 - ((v24 + v31) << 16);
        goto LABEL_27;
      }
    }
    v14 = v35;
    goto LABEL_28;
  }
  v26 = MiSelectSystemImageAddress(v15);
  v10 = v26;
  if ( v26 )
  {
    *((_WORD *)v5 + 46) = v18;
    v5[22] = (v26 + 0x800000000000LL) >> 16;
    MiSetControlAreaSystemVa(v5, a3);
    goto LABEL_31;
  }
  return 3221225626LL;
}
