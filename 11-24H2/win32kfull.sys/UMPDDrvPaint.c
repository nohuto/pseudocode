/*
 * XREFs of ?UMPDDrvPaint@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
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

_BOOL8 __fastcall UMPDDrvPaint(
        struct _SURFOBJ *a1,
        struct _CLIPOBJ *a2,
        struct _BRUSHOBJ *a3,
        struct _POINTL *a4,
        unsigned int a5)
{
  int v6; // esi
  int v7; // r12d
  int v8; // r14d
  void *v9; // r13
  UMPDOBJ *v10; // rbx
  unsigned int v12; // eax
  BOOL v13; // edi
  size_t Size; // [rsp+20h] [rbp-C1h]
  unsigned int v15; // [rsp+40h] [rbp-A1h] BYREF
  int v16; // [rsp+44h] [rbp-9Dh] BYREF
  int v17; // [rsp+48h] [rbp-99h] BYREF
  UMPDOBJ *v18; // [rsp+50h] [rbp-91h] BYREF
  void *v19; // [rsp+58h] [rbp-89h] BYREF
  void *v20; // [rsp+60h] [rbp-81h] BYREF
  struct _CLIPOBJ *v21; // [rsp+68h] [rbp-79h]
  struct _BRUSHOBJ *v22; // [rsp+70h] [rbp-71h]
  struct _POINTL *v23; // [rsp+78h] [rbp-69h]
  _DWORD v24[4]; // [rsp+80h] [rbp-61h] BYREF
  __int64 v25; // [rsp+90h] [rbp-51h]
  struct _SURFOBJ *v26; // [rsp+98h] [rbp-49h] BYREF
  void *v27; // [rsp+A8h] [rbp-39h] BYREF
  struct _BRUSHOBJ *v28; // [rsp+B8h] [rbp-29h] BYREF
  void *v29; // [rsp+C0h] [rbp-21h] BYREF
  unsigned int v30; // [rsp+D8h] [rbp-9h]

  v23 = a4;
  v6 = 1;
  v22 = a3;
  v7 = 0;
  v15 = 1;
  v8 = 0;
  v16 = 0;
  v17 = 0;
  v21 = a2;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v18);
  v20 = 0LL;
  v9 = 0LL;
  v19 = 0LL;
  memset_0(v24, 0, 0x60uLL);
  v10 = v18;
  if ( v18 )
  {
    v12 = 1;
    v13 = 1;
    if ( *((_BYTE *)v18 + 456) )
    {
      v15 = 160;
      v12 = UMPDOBJ::bThunkLargeBitmap(v18, a1, &v19, &v20, &v16, &v17, &v15);
      v7 = v16;
      v13 = v12;
      v8 = v17;
      v6 = v12;
      v9 = v19;
      v15 = v12;
    }
    if ( v12 )
    {
      v24[1] = 17;
      v13 = 0;
      LOBYTE(v24[0]) = 0;
      v25 = *(_QWORD *)v10;
      v27 = v21;
      v28 = v22;
      v29 = v23;
      v30 = a5;
      v26 = a1;
      if ( (unsigned int)UMPDOBJ::pso(v10, (UMPDOBJ *)((char *)v10 + 80), &v26) )
      {
        if ( (unsigned int)UMPDOBJ::ThunkDDIOBJ(v10, (UMPDOBJ *)((char *)v10 + 128), (const void **)&v27, 0x18u, 0LL) )
        {
          if ( (unsigned int)UMPDOBJ::pbo(v10, &v28) )
          {
            if ( (unsigned int)UMPDOBJ::ThunkMemBlock(v10, (const void **)&v29, 8u) )
            {
              LODWORD(Size) = 4;
              if ( (unsigned int)UMPDOBJ::Thunk(v10, v24, 0x60u, &v15, Size) != -1 )
              {
                v13 = v15 != 0;
              }
            }
          }
        }
      }
      v6 = v13;
    }
    if ( v7 )
    {
      UMPDOBJ::RestoreBitmap(v10, a1, v9, v20, Size, v8);
      v13 = v6;
    }
    XUMPDOBJ::~XUMPDOBJ((char ***)&v18);
    return v13;
  }
  else
  {
    XUMPDOBJ::~XUMPDOBJ((char ***)&v18);
    return 0LL;
  }
}
