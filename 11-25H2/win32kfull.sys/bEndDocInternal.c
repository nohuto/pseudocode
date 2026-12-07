/*
 * XREFs of ?bEndDocInternal@@YAHAEAVXDCOBJ@@K@Z
 * Callers:
 *     NtGdiAbortDoc
 *     NtGdiEndDoc
 *     NtGdiStartPage
 * Callees:
 *     ??0DCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1RESTORESAVEDCATTRS@@QEAA@XZ
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?UmpdSecurityGateNoUmpdObj@@YA_NXZ
 *     ?UMPDServer@@YAHPEAVSURFACE@@@Z
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     ?vDone@RESTORESAVEDCATTRS@@QEAAXXZ
 *     ?vInit@RESTORESAVEDCATTRS@@QEAAXPEAVXDCOBJ@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall bEndDocInternal(struct XDCOBJ *a1, unsigned int a2)
{
  _DWORD *v4; // r8
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // edi
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  struct SURFACE *v11; // rsi
  int v12; // r14d
  char *v13; // rcx
  int v14; // r12d
  __int64 v15; // rdx
  int v16; // esi
  __int64 v17; // r15
  __int64 v18; // r8
  DC *v19; // rax
  SURFACE *v20; // rcx
  int v21; // eax
  DC *v23[10]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+30h] BYREF
  XDCOBJ *v25; // [rsp+B0h] [rbp+40h] BYREF

  if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x200800) != 0 )
  {
    goto LABEL_32;
  }
  if ( !(unsigned int)XDCOBJ::bValidSurf(a1) )
  {
    goto LABEL_32;
  }
  v5 = *v4 & 0x7F0000;
  if ( v5 == 0x10000 || v5 == 6684672 )
  {
    goto LABEL_32;
  }
  v6 = (unsigned int)v4[27];
  if ( v4[26] > (int)v6 )
  {
    GrepRestoreDCOBJ((__int64)a1, v6);
  }
  v7 = 1;
  *(_DWORD *)(*(_QWORD *)a1 + 36LL) |= 0x200000u;
  v8 = *(_QWORD *)a1;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  v24 = v9;
  v10 = *(unsigned int *)(v9 + 40);
  if ( (v10 & 1) != 0 || !*(_QWORD *)(v9 + 2552) )
  {
LABEL_32:
    EngSetLastError(0x3EBu);
    return 0LL;
  }
  else
  {
    v25 = 0LL;
    v11 = *(struct SURFACE **)(v8 + 496);
    if ( (v10 & 0x8000) != 0 )
    {
      RESTORESAVEDCATTRS::vInit((RESTORESAVEDCATTRS *)&v25, a1);
    }
    if ( !UmpdSecurityGateNoUmpdObj(v10, v6) || *(_QWORD *)(v24 + 2952) )
    {
      if ( v11 )
      {
        v13 = (char *)v11 + 24;
      }
      else
      {
        v13 = 0LL;
      }
      v12 = (*(__int64 (__fastcall **)(char *, _QWORD))(v24 + 2952))(v13, a2);
    }
    else
    {
      v12 = 0;
    }
    RESTORESAVEDCATTRS::vDone(&v25);
    v14 = *(_DWORD *)(v24 + 40) & 0x8000;
    *(_WORD *)(*(_QWORD *)a1 + 2088LL) = -1;
    UMPDServer(v11);
    DC::pSurface(*(DC **)a1, 0LL);
    *(_DWORD *)(*(_QWORD *)a1 + 316LL) |= 0xFu;
    v16 = 0;
    v17 = *(_QWORD *)(*(_QWORD *)a1 + 112LL);
    while ( v16 < *(_DWORD *)(*(_QWORD *)a1 + 104LL) - 1 )
    {
      DCOBJ::DCOBJ((DCOBJ *)v23);
      LOBYTE(v18) = 1;
      v19 = (DC *)HmgLockEx2((__int64)v23[2], v17, v18, 1LL);
      v23[0] = v19;
      if ( !v19 || (v20 = (SURFACE *)*((_QWORD *)v19 + 62)) == 0LL )
      {
        DCOBJ::~DCOBJ((DCOBJ *)v23);
        break;
      }
      v21 = *((_DWORD *)v20 + 28);
      if ( (v21 & 0x800) != 0 )
      {
        DEC_SHARE_REF_CNT((__int64)v20);
      }
      else if ( v21 >= 0 )
      {
        SURFACE::vDec_cRef(v20);
      }
      DC::pSurface(v23[0], 0LL);
      *((_DWORD *)v23[0] + 79) |= 0xFu;
      v17 = *((_QWORD *)v23[0] + 14);
      DCOBJ::~DCOBJ((DCOBJ *)v23);
      ++v16;
    }
    LOBYTE(v15) = 1;
    PDEVOBJ::vDisableSurface((__int64)&v24, v15);
    *(_DWORD *)(*(_QWORD *)a1 + 36LL) &= ~0x200000u;
    if ( !v14 || !v12 )
    {
      v7 = 0;
    }
    RESTORESAVEDCATTRS::~RESTORESAVEDCATTRS(&v25);
    return v7;
  }
}
