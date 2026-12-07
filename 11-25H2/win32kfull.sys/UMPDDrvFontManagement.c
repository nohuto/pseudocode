/*
 * XREFs of ?UMPDDrvFontManagement@@YAKPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?pfo@UMPDOBJ@@QEAAHPEAPEAU_FONTOBJ@@@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?RestoreBitmap@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAX1HH@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     __security_check_cookie
 *     memmove
 *     memset_0
 */

__int64 __fastcall UMPDDrvFontManagement(
        struct _SURFOBJ *a1,
        struct _FONTOBJ *a2,
        int a3,
        unsigned int a4,
        void *a5,
        unsigned int Size,
        void *a7)
{
  unsigned int v10; // r14d
  int v11; // r12d
  UMPDOBJ *v12; // rbx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  int v15; // eax
  void *v16; // rsi
  struct _FONTOBJ *v17; // r14
  int v18; // eax
  char *KernelPtr; // rax
  int v21; // [rsp+20h] [rbp-D1h]
  size_t v22; // [rsp+20h] [rbp-D1h]
  int v23; // [rsp+40h] [rbp-B1h] BYREF
  struct _FONTOBJ *v24; // [rsp+48h] [rbp-A9h] BYREF
  int v25; // [rsp+50h] [rbp-A1h] BYREF
  int v26; // [rsp+54h] [rbp-9Dh] BYREF
  unsigned int v27; // [rsp+58h] [rbp-99h] BYREF
  void *v28; // [rsp+60h] [rbp-91h] BYREF
  void *v29; // [rsp+68h] [rbp-89h] BYREF
  UMPDOBJ *v30; // [rsp+70h] [rbp-81h] BYREF
  unsigned __int64 v31; // [rsp+78h] [rbp-79h]
  unsigned __int64 v32; // [rsp+80h] [rbp-71h]
  struct _FONTOBJ *v33; // [rsp+88h] [rbp-69h]
  _DWORD Src[4]; // [rsp+90h] [rbp-61h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-51h]
  struct _SURFOBJ *v36[2]; // [rsp+A8h] [rbp-49h] BYREF
  struct _FONTOBJ *v37; // [rsp+B8h] [rbp-39h] BYREF
  int v38; // [rsp+C0h] [rbp-31h]
  unsigned int v39; // [rsp+C4h] [rbp-2Dh]
  void *v40; // [rsp+C8h] [rbp-29h] BYREF
  unsigned int v41; // [rsp+D0h] [rbp-21h]
  void *v42; // [rsp+D8h] [rbp-19h]

  v32 = (unsigned __int64)a7;
  v31 = (unsigned __int64)a5;
  v10 = -1;
  v25 = -1;
  LODWORD(v24) = a3;
  v33 = a2;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v30);
  v29 = 0LL;
  v28 = 0LL;
  v11 = 0;
  v26 = 0;
  v23 = 0;
  memset_0(Src, 0, 0x50uLL);
  v12 = v30;
  if ( !v30 )
  {
    goto LABEL_28;
  }
  if ( !*((_BYTE *)v30 + 456) || a3 == 8 || !a1 || !a1->pvBits )
  {
    goto LABEL_11;
  }
  if ( a4 + 7 < a4
    || Size + 7 < Size
    || (v13 = (Size + 7) & 0xFFFFFFF8, v14 = ((a4 + 7) & 0xFFFFFFF8) + 152, v14 < 0x98)
    || v14 + v13 < v14 )
  {
LABEL_28:
    v10 = -1;
    goto LABEL_29;
  }
  v27 = v14 + v13;
  v15 = UMPDOBJ::bThunkLargeBitmap(v30, a1, &v29, &v28, &v26, &v23, &v27);
  v11 = v23;
  if ( v15 )
  {
LABEL_11:
    Src[1] = 47;
    LOBYTE(Src[0]) = 0;
    v35 = *(_QWORD *)v12;
    v16 = (void *)(v32 & -(__int64)(Size != 0));
    if ( (_DWORD)v24 == 8 )
    {
      v36[0] = 0LL;
      v36[1] = a1;
    }
    else
    {
      v36[0] = a1;
    }
    v17 = v33;
    v37 = v33;
    v38 = (int)v24;
    v39 = a4;
    v40 = (void *)(v31 & -(__int64)(a4 != 0));
    v41 = Size;
    v42 = (void *)(v32 & -(__int64)(Size != 0));
    if ( (!v16 || (v42 = UMPDOBJ::_AllocUserMem(v12, Size, 1)) != 0LL)
      && (unsigned int)UMPDOBJ::pso(v12, (UMPDOBJ *)((char *)v12 + 80), v36)
      && (unsigned int)UMPDOBJ::pfo(v12, &v37)
      && (unsigned int)UMPDOBJ::ThunkMemBlock(v12, (const void **)&v40, a4) )
    {
      v24 = v17;
      UMPDReleaseRFONTSem((struct RFONTOBJ *)&v24, v12, 0LL, 0LL, 0LL);
      LODWORD(v22) = 4;
      v18 = UMPDOBJ::Thunk(v12, Src, 0x50u, &v25, v22);
      v10 = v25;
      if ( v18 == -1 )
      {
        v10 = -1;
      }
      UMPDAcquireRFONTSem((struct RFONTOBJ *)&v24, v12, 0, 0, 0LL);
      if ( v10 != -1 && v16 )
      {
        KernelPtr = UMPDOBJ::GetKernelPtr((char **)v12, (char *)v42);
        memmove(v16, KernelPtr, Size);
      }
      v24 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v24);
    }
    else
    {
      v10 = -1;
    }
  }
  if ( v26 )
  {
    UMPDOBJ::RestoreBitmap(v12, a1, v29, v28, v21, v11);
  }
LABEL_29:
  XUMPDOBJ::~XUMPDOBJ((char ***)&v30);
  return v10;
}
