/*
 * XREFs of ?UMPDDrvQueryPerBandInfo@@YAKPEAU_SURFOBJ@@PEAU_PERBANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?RestoreBitmap@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAX1HH@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     __security_check_cookie
 */

__int64 __fastcall UMPDDrvQueryPerBandInfo(struct _SURFOBJ *a1, struct _PERBANDINFO *a2)
{
  unsigned int v2; // edi
  int v4; // esi
  UMPDOBJ *v6; // rbx
  char *v7; // rax
  char *KernelPtr; // rax
  unsigned int v10; // eax
  char *v11; // rax
  size_t Size; // [rsp+20h] [rbp-49h]
  unsigned int v13; // [rsp+40h] [rbp-29h] BYREF
  int v14; // [rsp+44h] [rbp-25h] BYREF
  int v15; // [rsp+48h] [rbp-21h] BYREF
  void *v16; // [rsp+50h] [rbp-19h] BYREF
  void *v17; // [rsp+58h] [rbp-11h] BYREF
  UMPDOBJ *v18; // [rsp+60h] [rbp-9h] BYREF
  __int128 Src; // [rsp+68h] [rbp-1h] BYREF
  struct _SURFOBJ *v20[2]; // [rsp+78h] [rbp+Fh] BYREF
  void *v21; // [rsp+88h] [rbp+1Fh]

  v2 = 0;
  v13 = 1;
  v15 = 0;
  v14 = 0;
  v4 = 0;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v18);
  v6 = v18;
  v17 = 0LL;
  v16 = 0LL;
  v21 = 0LL;
  Src = 0LL;
  *(_OWORD *)v20 = 0LL;
  if ( v18 )
  {
    if ( !*((_BYTE *)v18 + 456)
      || (v13 = 72, v10 = UMPDOBJ::bThunkLargeBitmap(v18, a1, &v17, &v16, &v15, &v14, &v13), v4 = v14, (v13 = v10) != 0) )
    {
      DWORD1(Src) = 75;
      LOBYTE(Src) = 0;
      v20[0] = *(struct _SURFOBJ **)v6;
      v20[1] = a1;
      if ( (unsigned int)UMPDOBJ::pso(v6, (UMPDOBJ *)((char *)v6 + 80), &v20[1]) )
      {
        v7 = UMPDOBJ::_AllocUserMem(v6, 0x14u, 0);
        v21 = v7;
        if ( v7 )
        {
          if ( a2 )
          {
            KernelPtr = UMPDOBJ::GetKernelPtr((char **)v6, v7);
            *(_OWORD *)KernelPtr = *(_OWORD *)&a2->bRepeatThisBand;
            *((_DWORD *)KernelPtr + 4) = a2->ulVertRes;
          }
          LODWORD(Size) = 4;
          if ( (unsigned int)UMPDOBJ::Thunk(v6, &Src, 0x28u, &v13, Size) != -1 && a2 )
          {
            v11 = UMPDOBJ::GetKernelPtr((char **)v6, (char *)v21);
            *(_OWORD *)&a2->bRepeatThisBand = *(_OWORD *)v11;
            a2->ulVertRes = *((_DWORD *)v11 + 4);
          }
        }
      }
    }
    if ( v15 )
    {
      UMPDOBJ::RestoreBitmap(v6, a1, v17, v16, Size, v4);
    }
    v2 = v13;
  }
  XUMPDOBJ::~XUMPDOBJ((char ***)&v18);
  return v2;
}
