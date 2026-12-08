/*
 * XREFs of ??0PFFMEMOBJ@@QEAA@IPEBGKKPEAUtagDESIGNVECTOR@@K_KPEAUHDEV__@@PEAUDHPDEV__@@PEAVPFT@@KKPEAUFNTCHECKSUM@@PEAPEAUFONTFILEVIEW@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 * Callers:
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callees:
 *     ?bAddPvtData@PFFOBJ@@QEAAHK@Z
 *     ?ComputeFileviewCheckSumInFontDriverAddressSpace@@YAKPEAPEAUFONTFILEVIEW@@I@Z
 *     ?PutFNTCacheCheckSum@@YAXKK@Z
 *     ComputeFileviewCheckSum
 *     memmove
 *     PALLOCMEM
 */

PFFMEMOBJ *__fastcall PFFMEMOBJ::PFFMEMOBJ(
        PFFMEMOBJ *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        struct tagDESIGNVECTOR *Src,
        unsigned int Size,
        unsigned __int64 a8,
        HDEV a9,
        struct DHPDEV__ *a10,
        struct PFT *a11,
        unsigned int a12,
        unsigned int a13,
        struct FNTCHECKSUM *a14,
        struct FONTFILEVIEW **a15,
        struct _UNIVERSAL_FONT_ID *a16,
        int a17)
{
  unsigned __int64 v18; // rbx
  int v19; // r8d
  __int64 v20; // r14
  unsigned int v22; // r13d
  unsigned int v23; // ebx
  int v24; // edx
  int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  __int64 v28; // rax
  int v29; // edx
  int v30; // edx
  __int64 v31; // rcx
  __int64 SessionState; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rcx
  int v37; // edx
  int v38; // ecx
  unsigned int v39; // edx
  int v40; // ecx
  _QWORD *v41; // rax
  __int64 v42; // rax
  unsigned int v44; // eax
  unsigned int v45; // [rsp+58h] [rbp+10h]

  v18 = 8LL * a2;
  v19 = -1;
  v20 = a4;
  v45 = 0;
  v22 = 0;
  *(_QWORD *)this = 0LL;
  *((_WORD *)this + 8) = 0;
  *((_DWORD *)this + 5) = a13;
  *((_DWORD *)this + 2) = 0;
  if ( v18 > 0xFFFFFFFF || (v23 = v18 + 224, v23 < 0xE0) )
  {
    v23 = -1;
    v24 = 0;
  }
  else
  {
    v24 = 1;
  }
  if ( a3 && v24 )
  {
    v22 = v23;
    v25 = -1;
    v26 = v23 + ((2 * a4 + 3) & 0xFFFFFFFC);
    v24 = 0;
    if ( v26 >= v23 )
    {
      v25 = v23 + ((2 * a4 + 3) & 0xFFFFFFFC);
    }
    v23 = v25;
    LOBYTE(v24) = v26 >= v22;
  }
  v27 = v23;
  if ( Size )
  {
    if ( !v24 )
    {
      return this;
    }
    v44 = v23 + Size;
    v45 = v23;
    v24 = 0;
    if ( v23 + Size >= v23 )
    {
      v19 = v23 + Size;
    }
    v23 = v19;
    LOBYTE(v24) = v44 >= v27;
  }
  if ( v24 )
  {
    v28 = PALLOCMEM(v23, 1717989447LL);
    *(_QWORD *)this = v28;
    if ( v28 )
    {
      PushThreadGuardedObject(v28 + 168, v28, (__int64)CleanUpPFF);
      **(_QWORD **)this = v23;
      *(_QWORD *)(*(_QWORD *)this + 16LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 8LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 88LL) = a8;
      *(_QWORD *)(*(_QWORD *)this + 96LL) = a9;
      *(_QWORD *)(*(_QWORD *)this + 104LL) = a10;
      *(_QWORD *)(*(_QWORD *)this + 136LL) = a11;
      *(_DWORD *)(*(_QWORD *)this + 36LL) = a5;
      *(_DWORD *)(*(_QWORD *)this + 32LL) = v20;
      v31 = *(_QWORD *)(W32GetSessionState(a5, v29) + 96);
      if ( a9 == *(HDEV *)(v31 + 24152) )
      {
        *(_QWORD *)(a8 + 8) = *(_QWORD *)this;
      }
      SessionState = W32GetSessionState(v31, v30);
      v34 = *(_QWORD *)this;
      v35 = *(_QWORD *)(SessionState + 96);
      if ( (_DWORD)v20 )
      {
        *(_QWORD *)(v34 + 24) = v34 + v22;
        memmove(*(void **)(*(_QWORD *)this + 24LL), a3, 2 * v20);
      }
      else
      {
        *(_QWORD *)(v34 + 24) = 0LL;
      }
      *(_DWORD *)(*(_QWORD *)this + 48LL) = Size;
      v36 = *(_QWORD *)this;
      if ( Size )
      {
        *(_QWORD *)(v36 + 40) = v36 + v45;
        memmove(*(void **)(*(_QWORD *)this + 40LL), Src, Size);
      }
      else
      {
        *(_QWORD *)(v36 + 40) = 0LL;
      }
      if ( *(_DWORD *)(W32GetUserGdiSessionState(v36, v33) + 24)
        && *(_BYTE *)(v35 + 13504)
        && *(_BYTE *)(*(_QWORD *)(W32GetSessionState(v38, v37) + 96) + 19612LL) )
      {
        v39 = a12;
      }
      else
      {
        v39 = a12 | 0x200;
      }
      v40 = v39 | 0x1000;
      *(_QWORD *)(*(_QWORD *)this + 208LL) = a15;
      if ( !a17 )
      {
        v40 = v39;
      }
      *(_DWORD *)(*(_QWORD *)this + 216LL) = 0;
      *(_DWORD *)(*(_QWORD *)this + 68LL) = 0;
      *(_DWORD *)(*(_QWORD *)this + 52LL) = v40;
      *(_QWORD *)(*(_QWORD *)this + 112LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 120LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 128LL) = 0LL;
      v41 = (_QWORD *)(*(_QWORD *)this + 72LL);
      v41[1] = v41;
      *v41 = v41;
      *(_QWORD *)(*(_QWORD *)this + 152LL) = 0LL;
      v42 = *(_QWORD *)this;
      if ( (a13 & 0x1C) != 0 )
      {
        *(_DWORD *)(v42 + 56) = 0;
        *(_DWORD *)(*(_QWORD *)this + 60LL) = 0;
        PFFOBJ::bAddPvtData(this, a13);
      }
      else if ( (a13 & 0x20) != 0 )
      {
        *(_DWORD *)(v42 + 56) = 0;
        *(_DWORD *)(*(_QWORD *)this + 60LL) = 1;
      }
      else
      {
        *(_DWORD *)(v42 + 56) = 1;
        *(_DWORD *)(*(_QWORD *)this + 60LL) = 0;
      }
      *(_QWORD *)(*(_QWORD *)this + 160LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)this + 144LL) = 0;
      if ( a16 )
      {
        *(_DWORD *)(*(_QWORD *)this + 144LL) = *(_DWORD *)a16;
      }
      else if ( a15 )
      {
        *(_DWORD *)(*(_QWORD *)this + 144LL) = *((_DWORD *)a14 + 1);
        if ( !*(_DWORD *)(*(_QWORD *)this + 144LL) )
        {
          *(_DWORD *)(*(_QWORD *)this + 144LL) += ComputeFileviewCheckSumInFontDriverAddressSpace(a15, a5);
          if ( (a13 & 0x10) == 0 )
          {
            PutFNTCacheCheckSum(*(_DWORD *)a14, *(_DWORD *)(*(_QWORD *)this + 144LL));
          }
        }
        if ( *(_DWORD *)(*(_QWORD *)this + 48LL) )
        {
          *(_DWORD *)(*(_QWORD *)this + 144LL) += ComputeFileviewCheckSum(Src, Size);
        }
      }
    }
  }
  return this;
}
