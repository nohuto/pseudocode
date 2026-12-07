/*
 * XREFs of ?UMPDDrvCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?BackPropagateLargeBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 *     ?BackPropagateSmallBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 *     ?bPrepareBitmapsForClient@UMPDOBJ@@QEAAHPEAPEAU_SURFOBJ@@0@Z
 *     ?bThunkLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00PEAPEAX11111PEAH22222PEAK@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?pxlo@UMPDOBJ@@QEAAHPEAPEAU_XLATEOBJ@@@Z
 *     ?RestoreBitmaps@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@00PEAX11111HHHHHH@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     __security_check_cookie
 *     memset_0
 */

_BOOL8 __fastcall UMPDDrvCopyBits(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5,
        struct _POINTL *a6)
{
  struct _SURFOBJ *v6; // rdi
  int v8; // esi
  int v9; // r15d
  int v10; // r12d
  void *v11; // r14
  UMPDOBJ *v12; // rcx
  UMPDOBJ *v13; // rbx
  unsigned int v14; // eax
  unsigned int v15; // eax
  BOOL v16; // edi
  struct _SURFOBJ *v17; // r13
  size_t Size; // [rsp+20h] [rbp-F0h]
  unsigned int v20; // [rsp+90h] [rbp-80h] BYREF
  int v21; // [rsp+94h] [rbp-7Ch] BYREF
  int v22; // [rsp+98h] [rbp-78h] BYREF
  int v23; // [rsp+9Ch] [rbp-74h] BYREF
  int v24; // [rsp+A0h] [rbp-70h] BYREF
  struct _SURFOBJ *v25; // [rsp+A8h] [rbp-68h]
  struct _SURFOBJ *v26; // [rsp+B0h] [rbp-60h] BYREF
  void *v27; // [rsp+B8h] [rbp-58h] BYREF
  void *v28; // [rsp+C0h] [rbp-50h] BYREF
  void *v29; // [rsp+C8h] [rbp-48h] BYREF
  void *v30; // [rsp+D0h] [rbp-40h] BYREF
  UMPDOBJ *v31; // [rsp+D8h] [rbp-38h] BYREF
  struct _CLIPOBJ *v32; // [rsp+E0h] [rbp-30h]
  struct _RECTL *v33; // [rsp+E8h] [rbp-28h]
  struct _POINTL *v34; // [rsp+F0h] [rbp-20h]
  _DWORD Src[4]; // [rsp+100h] [rbp-10h] BYREF
  __int64 v36; // [rsp+110h] [rbp+0h]
  struct _SURFOBJ *v37; // [rsp+118h] [rbp+8h] BYREF
  struct _SURFOBJ *v38; // [rsp+120h] [rbp+10h] BYREF
  void *v39; // [rsp+128h] [rbp+18h] BYREF
  struct _XLATEOBJ *v40; // [rsp+130h] [rbp+20h] BYREF
  void *v41; // [rsp+138h] [rbp+28h] BYREF
  void *v42; // [rsp+140h] [rbp+30h] BYREF

  v33 = a5;
  v6 = a1;
  v25 = a1;
  v8 = 0;
  v34 = a6;
  v32 = a3;
  v9 = 0;
  v26 = a2;
  v10 = 0;
  v20 = 1;
  v21 = 0;
  v24 = 0;
  v22 = 0;
  v23 = 0;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v31);
  v27 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v11 = 0LL;
  v28 = 0LL;
  memset_0(Src, 0, 0x48uLL);
  v13 = v31;
  if ( !v31 || !(unsigned int)UMPDOBJ::bPrepareBitmapsForClient(v12, &v26, 0LL) )
  {
    v16 = 0;
    goto LABEL_26;
  }
  if ( !*((_BYTE *)v13 + 456) )
  {
    goto LABEL_9;
  }
  if ( a4 )
  {
    v14 = ((4 * a4->cEntries + 7) & 0xFFFFFFF8) + 152;
  }
  else
  {
    v14 = 128;
  }
  v20 = v14;
  v15 = UMPDOBJ::bThunkLargeBitmaps(
          v13,
          v6,
          v26,
          0LL,
          &v27,
          &v30,
          &v29,
          &v28,
          0LL,
          0LL,
          &v21,
          &v22,
          &v24,
          &v23,
          0LL,
          0LL,
          &v20);
  v8 = v21;
  v16 = v15;
  v9 = v22;
  v10 = v23;
  v11 = v27;
  v20 = v15;
  if ( v15 )
  {
    v6 = v25;
LABEL_9:
    Src[1] = 19;
    LOBYTE(Src[0]) = 0;
    v36 = *(_QWORD *)v13;
    v38 = v26;
    v39 = v32;
    v41 = v33;
    v42 = v34;
    v37 = v6;
    v40 = a4;
    v16 = 0;
    if ( (unsigned int)UMPDOBJ::pso(v13, (UMPDOBJ *)((char *)v13 + 80), &v37) )
    {
      if ( (unsigned int)UMPDOBJ::pso(v13, (UMPDOBJ *)((char *)v13 + 96), &v38) )
      {
        if ( (unsigned int)UMPDOBJ::ThunkDDIOBJ(v13, (UMPDOBJ *)((char *)v13 + 128), (const void **)&v39, 0x18u, 0LL) )
        {
          if ( (unsigned int)UMPDOBJ::pxlo(v13, &v40) )
          {
            if ( (unsigned int)UMPDOBJ::ThunkMemBlock(v13, (const void **)&v41, 0x10u) )
            {
              if ( (unsigned int)UMPDOBJ::ThunkMemBlock(v13, (const void **)&v42, 8u) )
              {
                LODWORD(Size) = 4;
                if ( (unsigned int)UMPDOBJ::Thunk(v13, Src, 0x48u, &v20, Size) != -1 )
                {
                  if ( v20 )
                  {
                    v16 = 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( *((_BYTE *)v13 + 456) )
  {
    v17 = v25;
    if ( v16 )
    {
      if ( v9 )
      {
        UMPDOBJ::BackPropagateLargeBitmapBits(v13, v25, v11, v8);
      }
      else
      {
        UMPDOBJ::BackPropagateSmallBitmapBits((char **)v13, v25, v11, v8);
      }
    }
    UMPDOBJ::RestoreBitmaps(
      v13,
      (unsigned __int64)v17,
      (unsigned __int64)v26,
      0LL,
      v11,
      v30,
      v29,
      v28,
      0LL,
      0LL,
      v8,
      v9,
      v24,
      v10,
      0,
      0);
  }
LABEL_26:
  XUMPDOBJ::~XUMPDOBJ((char ***)&v31);
  return v16;
}
