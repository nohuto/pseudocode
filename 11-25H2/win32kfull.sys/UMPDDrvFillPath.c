/*
 * XREFs of ?UMPDDrvFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 *     ?pbo@UMPDOBJ@@QEAAHPEAPEAU_BRUSHOBJ@@@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?RestoreBitmap@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAX1HH@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     __security_check_cookie
 *     memset_0
 */

_BOOL8 __fastcall UMPDDrvFillPath(
        struct _SURFOBJ *a1,
        struct _PATHOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _BRUSHOBJ *a4,
        struct _POINTL *a5,
        unsigned int a6,
        unsigned int a7)
{
  int v8; // esi
  int v9; // r12d
  int v10; // r14d
  void *v11; // r13
  UMPDOBJ *v12; // rbx
  unsigned int v13; // eax
  BOOL v14; // edi
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned int v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  UMPDOBJ *v20; // [rsp+50h] [rbp-B0h] BYREF
  void *v21; // [rsp+58h] [rbp-A8h] BYREF
  void *v22; // [rsp+60h] [rbp-A0h] BYREF
  struct _PATHOBJ *v23; // [rsp+68h] [rbp-98h]
  struct _CLIPOBJ *v24; // [rsp+70h] [rbp-90h]
  struct _BRUSHOBJ *v25; // [rsp+78h] [rbp-88h]
  struct _POINTL *v26; // [rsp+80h] [rbp-80h]
  _DWORD Src[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-60h]
  struct _SURFOBJ *v29; // [rsp+A8h] [rbp-58h] BYREF
  void *v30; // [rsp+B0h] [rbp-50h] BYREF
  void *v31; // [rsp+B8h] [rbp-48h] BYREF
  struct _BRUSHOBJ *v32; // [rsp+C8h] [rbp-38h] BYREF
  void *v33; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v34; // [rsp+E8h] [rbp-18h]
  unsigned int v35; // [rsp+ECh] [rbp-14h]

  v8 = 1;
  v26 = a5;
  v9 = 0;
  v17 = 1;
  v10 = 0;
  v18 = 0;
  v19 = 0;
  v25 = a4;
  v24 = a3;
  v23 = a2;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v20);
  v22 = 0LL;
  v11 = 0LL;
  v21 = 0LL;
  memset_0(Src, 0, 0x60uLL);
  v12 = v20;
  if ( v20 )
  {
    v13 = 1;
    v14 = 1;
    if ( *((_BYTE *)v20 + 456) )
    {
      v17 = 168;
      v13 = UMPDOBJ::bThunkLargeBitmap(v20, a1, &v21, &v22, &v18, &v19, &v17);
      v9 = v18;
      v14 = v13;
      v10 = v19;
      v8 = v13;
      v11 = v21;
      v17 = v13;
    }
    if ( v13 )
    {
      Src[1] = 15;
      v14 = 0;
      LOBYTE(Src[0]) = 0;
      v28 = *(_QWORD *)v12;
      v30 = v23;
      v31 = v24;
      v32 = v25;
      v33 = v26;
      v34 = a6;
      v35 = a7;
      v29 = a1;
      if ( (unsigned int)UMPDOBJ::pso(v12, (UMPDOBJ *)((char *)v12 + 80), &v29) )
      {
        if ( (unsigned int)UMPDOBJ::ThunkDDIOBJ(v12, (UMPDOBJ *)((char *)v12 + 240), (const void **)&v30, 8u, 0LL) )
        {
          if ( (unsigned int)UMPDOBJ::ThunkDDIOBJ(v12, (UMPDOBJ *)((char *)v12 + 128), (const void **)&v31, 0x18u, 0LL) )
          {
            if ( (unsigned int)UMPDOBJ::pbo(v12, &v32) )
            {
              if ( (unsigned int)UMPDOBJ::ThunkMemBlock(v12, (const void **)&v33, 8u) )
              {
                LODWORD(Size) = 4;
                if ( (unsigned int)UMPDOBJ::Thunk(v12, Src, 0x60u, &v17, Size) != -1 )
                {
                  v14 = v17 != 0;
                }
              }
            }
          }
        }
      }
      v8 = v14;
    }
    if ( v9 )
    {
      UMPDOBJ::RestoreBitmap(v12, a1, v11, v22, Size, v10);
      v14 = v8;
    }
    XUMPDOBJ::~XUMPDOBJ((char ***)&v20);
    return v14;
  }
  else
  {
    XUMPDOBJ::~XUMPDOBJ((char ***)&v20);
    return 0LL;
  }
}
