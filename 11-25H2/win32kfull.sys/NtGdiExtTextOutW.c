/*
 * XREFs of NtGdiExtTextOutW
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GreExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@PEAUHDC__@@PEAUtagRECT@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepExtTextOutW@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHPEAXKW4EntryPoint@RFONTOBJ@@@Z
 *     __security_check_cookie
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiExtTextOutW(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        ULONG64 a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        unsigned int a9)
{
  __int128 *p_Destination; // rbx
  __int64 v11; // rcx
  int v12; // esi
  __int16 v13; // r9
  const void *v14; // r10
  unsigned int v15; // r14d
  unsigned int v16; // r13d
  __int64 v17; // rcx
  __int64 v18; // r15
  _BYTE *v19; // rdi
  _QWORD *v20; // r12
  char *v21; // rdx
  void *v22; // r14
  _BYTE *v23; // rdi
  size_t v24; // r8
  int *v25; // r13
  int v26; // edx
  int *v27; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 SessionState; // rax
  int *v32; // rax
  ULONG64 v33; // rcx
  int v34; // edx
  __int64 v35; // rax
  int v36; // r9d
  int *v37; // rax
  int v38; // [rsp+60h] [rbp-288h] BYREF
  signed int v39; // [rsp+68h] [rbp-280h]
  int v40; // [rsp+6Ch] [rbp-27Ch]
  unsigned int v41; // [rsp+70h] [rbp-278h] BYREF
  unsigned int v42; // [rsp+78h] [rbp-270h] BYREF
  __int128 *v43; // [rsp+80h] [rbp-268h]
  int v44; // [rsp+88h] [rbp-260h]
  unsigned int v45; // [rsp+90h] [rbp-258h] BYREF
  unsigned int v46; // [rsp+98h] [rbp-250h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-248h]
  _BYTE *v48; // [rsp+A8h] [rbp-240h]
  __int64 v49; // [rsp+B0h] [rbp-238h]
  __int64 v50; // [rsp+B8h] [rbp-230h]
  _BYTE *v51; // [rsp+C0h] [rbp-228h]
  HDC v52; // [rsp+C8h] [rbp-220h]
  __int64 v53; // [rsp+D0h] [rbp-218h]
  __int64 v54; // [rsp+D8h] [rbp-210h]
  __int64 v55; // [rsp+E0h] [rbp-208h]
  _BYTE v56[56]; // [rsp+E8h] [rbp-200h] BYREF
  _BYTE v57[64]; // [rsp+120h] [rbp-1C8h] BYREF
  _QWORD v58[14]; // [rsp+160h] [rbp-188h] BYREF
  __int128 Destination; // [rsp+1D0h] [rbp-118h] BYREF
  _BYTE v60[192]; // [rsp+1E0h] [rbp-108h] BYREF

  v40 = a4;
  v52 = (HDC)a1;
  v39 = a7;
  v53 = a1;
  v38 = a2;
  v46 = a3;
  v44 = a4;
  p_Destination = (__int128 *)a5;
  v43 = (__int128 *)a5;
  v11 = a6;
  v49 = a6;
  v55 = a6;
  v41 = a7;
  v47 = a8;
  v45 = a9;
  Destination = 0LL;
  if ( a7 > 0xFFFF )
  {
    goto LABEL_53;
  }
  if ( a5 )
  {
    if ( (a4 & 6) != 0 )
    {
      if ( a5 >= MmUserProbeAddress )
      {
        p_Destination = (__int128 *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&Destination, p_Destination, 0x10uLL);
      p_Destination = &Destination;
      v43 = &Destination;
      LOBYTE(a4) = v40;
      v11 = v49;
    }
    else
    {
      p_Destination = 0LL;
      v43 = 0LL;
    }
  }
  if ( a7 )
  {
    if ( ((a4 & 6) == 0 || p_Destination) && v11 )
    {
      v12 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v42, 1);
      v15 = 0;
      v16 = (30 * a7 + 7) & 0xFFFFFFF8;
      v42 = v16;
      if ( v14 )
      {
        v15 = 4 * a7;
        if ( (v13 & 0x2000) != 0 )
        {
          v15 = 8 * a7;
        }
      }
      v54 = v15 + 7;
      LODWORD(v51) = v15 + 7;
      v17 = v16 + 2 * a7 + (v54 & 0xFFFFFFF8);
      if ( (unsigned int)v17 <= 0xC0 )
      {
        v18 = 0LL;
        v50 = 0LL;
        v19 = v60;
        v48 = v60;
LABEL_9:
        if ( v14 )
        {
          v20 = (_QWORD *)MmUserProbeAddress;
          if ( v15 )
          {
            v33 = (ULONG64)v14 + v15;
            if ( v33 > MmUserProbeAddress || v33 < (unsigned __int64)v14 )
            {
              v20 = (_QWORD *)MmUserProbeAddress;
              p_Destination = v43;
            }
          }
          memmove(v19, v14, v15);
          v21 = (char *)v49;
          v47 = (__int64)v19;
          v19 += (unsigned int)v54 & 0xFFFFFFF8;
        }
        else
        {
          v20 = (_QWORD *)MmUserProbeAddress;
          v21 = (char *)v49;
        }
        v22 = v19;
        v51 = v19;
        v23 = &v19[v16];
        v48 = v23;
        v24 = 2LL * v39;
        if ( v24 )
        {
          if ( ((unsigned __int8)v21 & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( (unsigned __int64)&v21[v24] > *v20 || &v21[v24] < v21 )
          {
            p_Destination = v43;
          }
        }
        memmove(v23, v21, v24);
        v25 = (int *)v47;
        if ( v12 )
        {
          APIDCOBJ::APIDCOBJ((APIDCOBJ *)v58, (__int64)v52);
          if ( v58[0] )
          {
            SessionState = W32GetSessionState(v30, v29);
            EUDCCountRegion::EUDCCountRegion(
              (EUDCCountRegion *)v57,
              (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
            if ( v57[48] )
            {
              v32 = GrepExtTextOutW(
                      &v46,
                      (struct XDCOBJ *)v58,
                      v38,
                      v46,
                      v40,
                      (LONG *)p_Destination,
                      (unsigned __int16 *)v23,
                      v39,
                      v25,
                      v22,
                      v45,
                      24);
            }
            else
            {
              v32 = ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v45, 0);
            }
            v12 = *v32;
            EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v57);
          }
          else
          {
            v12 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v38, 0);
          }
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v58);
        }
        if ( v18 )
        {
          FreeTmpBuffer(v18);
        }
        goto LABEL_20;
      }
      v18 = AllocFreeTmpBuffer(v17);
      v50 = v18;
      v19 = (_BYTE *)v18;
      v48 = (_BYTE *)v18;
      if ( v18 )
      {
        v14 = (const void *)v47;
        goto LABEL_9;
      }
LABEL_53:
      v26 = 0;
      v27 = &v38;
      return (unsigned int)*ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v27, v26);
    }
    v34 = 0;
  }
  else
  {
    if ( p_Destination && (a4 & 2) != 0 )
    {
      v35 = W32GetSessionState(v11, a2);
      EUDCCountRegion::EUDCCountRegion(
        (EUDCCountRegion *)v56,
        (struct Gre::Font::GLOBALS *)(*(_QWORD *)(v35 + 96) + 4872LL));
      if ( v56[48] )
      {
        v37 = (int *)GreExtTextOutRect((Gre::Base *)&v38, a1, (LONG *)p_Destination, v36);
      }
      else
      {
        v37 = ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v38, 0);
      }
      v12 = *v37;
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v56);
      goto LABEL_20;
    }
    v34 = 1;
  }
  v12 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v38, v34);
LABEL_20:
  v26 = v12;
  v27 = (int *)&v41;
  return (unsigned int)*ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v27, v26);
}
