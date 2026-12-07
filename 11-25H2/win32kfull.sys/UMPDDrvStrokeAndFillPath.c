/*
 * XREFs of ?UMPDDrvStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 *     ?pbo@UMPDOBJ@@QEAAHPEAPEAU_BRUSHOBJ@@@Z
 *     ?pboFill@UMPDOBJ@@QEAAHPEAPEAU_BRUSHOBJ@@@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?RestoreBitmap@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAX1HH@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkLINEATTRS@UMPDOBJ@@QEAAHPEAPEAU_LINEATTRS@@@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall UMPDDrvStrokeAndFillPath(
        struct _SURFOBJ *a1,
        struct _PATHOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _XFORMOBJ *a4,
        struct _BRUSHOBJ *a5,
        struct _LINEATTRS *a6,
        struct _BRUSHOBJ *a7,
        struct _POINTL *a8,
        unsigned int a9,
        unsigned int a10)
{
  int v11; // esi
  int v12; // r12d
  int v13; // r15d
  UMPDOBJ *v14; // rbx
  unsigned int v16; // eax
  unsigned int v17; // edi
  unsigned int v18; // eax
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned int v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  UMPDOBJ *v23; // [rsp+50h] [rbp-B0h] BYREF
  void *v24; // [rsp+58h] [rbp-A8h] BYREF
  void *v25; // [rsp+60h] [rbp-A0h] BYREF
  struct _PATHOBJ *v26; // [rsp+68h] [rbp-98h]
  struct _CLIPOBJ *v27; // [rsp+70h] [rbp-90h]
  struct _XFORMOBJ *v28; // [rsp+78h] [rbp-88h]
  struct _BRUSHOBJ *v29; // [rsp+80h] [rbp-80h]
  struct _BRUSHOBJ *v30; // [rsp+88h] [rbp-78h]
  struct _POINTL *v31; // [rsp+90h] [rbp-70h]
  _DWORD Src[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-50h]
  struct _SURFOBJ *v34; // [rsp+B8h] [rbp-48h] BYREF
  void *v35; // [rsp+C0h] [rbp-40h] BYREF
  void *v36; // [rsp+C8h] [rbp-38h] BYREF
  void *v37; // [rsp+D0h] [rbp-30h] BYREF
  struct _BRUSHOBJ *v38; // [rsp+D8h] [rbp-28h] BYREF
  void *v39; // [rsp+E0h] [rbp-20h] BYREF
  struct _LINEATTRS *v40; // [rsp+E8h] [rbp-18h] BYREF
  struct _BRUSHOBJ *v41; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v42; // [rsp+F8h] [rbp-8h]
  unsigned int v43; // [rsp+FCh] [rbp-4h]

  v29 = a5;
  v11 = 1;
  v12 = 0;
  v30 = a7;
  v13 = 0;
  v31 = a8;
  v28 = a4;
  v27 = a3;
  v26 = a2;
  v20 = 1;
  v22 = 0;
  v21 = 0;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v23);
  v25 = 0LL;
  v24 = 0LL;
  memset_0(Src, 0, 0x60uLL);
  v14 = v23;
  if ( v23 )
  {
    v16 = 1;
    v17 = 1;
    if ( *((_BYTE *)v23 + 456) )
    {
      if ( a6 )
      {
        v18 = ((4 * a6->cstyle + 7) & 0xFFFFFFF8) + 240;
      }
      else
      {
        v18 = 200;
      }
      v20 = v18;
      v16 = UMPDOBJ::bThunkLargeBitmap(v23, a1, &v25, &v24, &v22, &v21, &v20);
      v12 = v22;
      v17 = v16;
      v13 = v21;
      v11 = v16;
      v20 = v16;
    }
    if ( v16 )
    {
      Src[1] = 16;
      v17 = 0;
      LOBYTE(Src[0]) = 0;
      v33 = *(_QWORD *)v14;
      v35 = v26;
      v36 = v27;
      v37 = v28;
      v38 = v29;
      v41 = v30;
      v39 = v31;
      v42 = a9;
      v43 = a10;
      v34 = a1;
      v40 = a6;
      if ( (unsigned int)UMPDOBJ::pso(v14, (UMPDOBJ *)((char *)v14 + 80), &v34) )
      {
        if ( (unsigned int)UMPDOBJ::ThunkDDIOBJ(v14, (UMPDOBJ *)((char *)v14 + 240), (const void **)&v35, 8u, 0LL) )
        {
          if ( (unsigned int)UMPDOBJ::ThunkDDIOBJ(v14, (UMPDOBJ *)((char *)v14 + 128), (const void **)&v36, 0x18u, 0LL) )
          {
            if ( !v37
              || (v21 = 0,
                  (unsigned int)UMPDOBJ::ThunkDDIOBJ(v14, (UMPDOBJ *)((char *)v14 + 288), (const void **)&v37, 4u, &v21)) )
            {
              if ( (unsigned int)UMPDOBJ::pbo(v14, &v38) )
              {
                if ( (unsigned int)UMPDOBJ::ThunkLINEATTRS((char **)v14, &v40) )
                {
                  if ( (unsigned int)UMPDOBJ::pboFill(v14, &v41) )
                  {
                    if ( (unsigned int)UMPDOBJ::ThunkMemBlock(v14, (const void **)&v39, 8u) )
                    {
                      LODWORD(Size) = 4;
                      if ( (unsigned int)UMPDOBJ::Thunk(v14, Src, 0x60u, &v20, Size) != -1 )
                      {
                        if ( v20 )
                        {
                          v17 = 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      v11 = v17;
    }
    if ( v12 )
    {
      UMPDOBJ::RestoreBitmap(v14, a1, v25, v24, Size, v13);
      v17 = v11;
    }
    XUMPDOBJ::~XUMPDOBJ((char ***)&v23);
    return v17;
  }
  else
  {
    XUMPDOBJ::~XUMPDOBJ((char ***)&v23);
    return 0LL;
  }
}
