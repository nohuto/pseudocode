/*
 * XREFs of ?GrepCheckBitmapBits@@YAHAEAVXDCOBJ@@PEAXPEAU_DEVBITMAPINFO@@1PEAE@Z
 * Callers:
 *     NtGdiCheckBitmapBits
 * Callees:
 *     ??0COLORTRANSFORMOBJ@@QEAA@PEAX@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall GrepCheckBitmapBits(
        struct XDCOBJ *a1,
        __int64 a2,
        struct _DEVBITMAPINFO *a3,
        __int64 a4,
        unsigned __int8 *a5)
{
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v13; // [rsp+28h] [rbp-E0h]
  __int64 v14; // [rsp+40h] [rbp-C8h]
  __int64 v15; // [rsp+48h] [rbp-C0h]
  __int64 v16; // [rsp+50h] [rbp-B8h]
  __int64 v17; // [rsp+58h] [rbp-B0h]
  __int64 v18; // [rsp+68h] [rbp-A0h] BYREF
  char v19; // [rsp+70h] [rbp-98h]
  int v20; // [rsp+74h] [rbp-94h]
  _BYTE v21[32]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v22; // [rsp+98h] [rbp-70h]
  _BYTE v23[144]; // [rsp+A8h] [rbp-60h] BYREF

  v9 = 0;
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v23);
  if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v23, (__int64)a1, 0LL) )
  {
    v11 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
    if ( v11 )
    {
      if ( *(_QWORD *)(v11 + 3208) )
      {
        COLORTRANSFORMOBJ::COLORTRANSFORMOBJ((COLORTRANSFORMOBJ *)v21, a2);
        if ( v22 )
        {
          LODWORD(v17) = 0;
          LODWORD(v16) = 0;
          LODWORD(v15) = 1;
          LODWORD(v14) = 0;
          LODWORD(v13) = 0;
          v18 = 0LL;
          v19 = 0;
          v20 = 0;
          SURFMEM::bCreateDIB((__int64)&v18, (__int64)a3, a4, 0LL, v13, 0LL, 0LL, v14, v15, v16, v17);
          if ( v18 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int8 *))(v11 + 3208))(
                   *(_QWORD *)(v11 + 1784),
                   *(_QWORD *)(v22 + 24),
                   (v18 + 24) & -(__int64)(v18 != 0),
                   a5);
          }
          SURFMEM::~SURFMEM((__int64)&v18);
        }
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v21);
      }
      else
      {
        EngSetLastError(0x57u);
      }
    }
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v23, v10);
  return v9;
}
