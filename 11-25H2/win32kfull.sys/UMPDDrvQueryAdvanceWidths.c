/*
 * XREFs of ?UMPDDrvQueryAdvanceWidths@@YAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?pfo@UMPDOBJ@@QEAAHPEAPEAU_FONTOBJ@@@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     __security_check_cookie
 *     memmove
 *     memset_0
 */

__int64 __fastcall UMPDDrvQueryAdvanceWidths(
        struct DHPDEV__ *a1,
        struct _FONTOBJ *a2,
        int a3,
        unsigned int *a4,
        void *a5,
        unsigned int a6)
{
  struct UMPDOBJ *v10; // rbx
  int v11; // eax
  unsigned int v12; // esi
  char *KernelPtr; // rax
  size_t Size; // [rsp+20h] [rbp-89h]
  unsigned int v16; // [rsp+30h] [rbp-79h] BYREF
  struct _FONTOBJ *v17; // [rsp+38h] [rbp-71h] BYREF
  UMPDOBJ *v18[2]; // [rsp+40h] [rbp-69h] BYREF
  _DWORD Src[4]; // [rsp+50h] [rbp-59h] BYREF
  __int64 v20; // [rsp+60h] [rbp-49h]
  struct DHPDEV__ *v21; // [rsp+68h] [rbp-41h]
  struct _FONTOBJ *v22; // [rsp+70h] [rbp-39h] BYREF
  int v23; // [rsp+78h] [rbp-31h]
  void *v24; // [rsp+80h] [rbp-29h] BYREF
  void *v25; // [rsp+88h] [rbp-21h]
  unsigned int v26; // [rsp+90h] [rbp-19h]

  v16 = 0;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)v18);
  memset_0(Src, 0, 0x48uLL);
  v10 = v18[0];
  if ( !v18[0] )
  {
    goto LABEL_11;
  }
  if ( !a4 )
  {
    goto LABEL_11;
  }
  if ( !a5 )
  {
    goto LABEL_11;
  }
  Src[1] = 53;
  LOBYTE(Src[0]) = 0;
  v20 = *(_QWORD *)v18[0];
  v21 = a1;
  v22 = a2;
  v23 = a3;
  v24 = a4;
  v26 = a6;
  if ( a6 > 0x3FFFFFFF )
  {
    goto LABEL_11;
  }
  v25 = UMPDOBJ::_AllocUserMem(v18[0], 2 * a6, 1);
  if ( v25
    && (unsigned int)UMPDOBJ::pfo(v10, &v22)
    && (unsigned int)UMPDOBJ::ThunkMemBlock(v10, (const void **)&v24, 4 * a6) )
  {
    v17 = a2;
    UMPDReleaseRFONTSem((struct RFONTOBJ *)&v17, v10, 0LL, 0LL, 0LL);
    LODWORD(Size) = 4;
    v11 = UMPDOBJ::Thunk(v10, Src, 0x48u, &v16, Size);
    v12 = v16;
    if ( v11 == -1 )
    {
      v12 = 0;
    }
    UMPDAcquireRFONTSem((struct RFONTOBJ *)&v17, v10, 0, 0, 0LL);
    v17 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v17);
    KernelPtr = UMPDOBJ::GetKernelPtr((char **)v10, (char *)v25);
    memmove(a5, KernelPtr, 2LL * a6);
  }
  else
  {
LABEL_11:
    v12 = 0;
  }
  XUMPDOBJ::~XUMPDOBJ((char ***)v18);
  return v12;
}
