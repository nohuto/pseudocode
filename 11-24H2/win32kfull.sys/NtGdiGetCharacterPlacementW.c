/*
 * XREFs of NtGdiGetCharacterPlacementW
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetCharacterPlacementW@@YAKAEAVUDCOBJ@@PEAGKKPEAUtagGCP_RESULTSW@@KW4EntryPoint@RFONTOBJ@@@Z
 *     Feature_4161427769__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 */

__int64 __fastcall NtGdiGetCharacterPlacementW(
        __int64 a1,
        const void *a2,
        signed int a3,
        signed int a4,
        ULONG64 a5,
        int a6)
{
  signed int v7; // r12d
  int v9; // ebx
  unsigned int v10; // edi
  _DWORD *v11; // r15
  _DWORD *v12; // rsi
  _BYTE *v13; // rdx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  char *v17; // r14
  _DWORD *v19; // rcx
  char *v20; // rcx
  char *v21; // rcx
  char *v22; // rcx
  char *v23; // rcx
  char *v24; // rax
  ULONG64 v25; // rcx
  int v26; // edx
  int v27; // ecx
  void *v28; // r9
  ULONG64 v29; // rcx
  __int64 SessionState; // rax
  int CharacterPlacementW; // eax
  size_t v32; // r12
  __int64 v33; // rcx
  __int64 v34; // r13
  _BYTE **v35; // rdi
  size_t v36; // r8
  const void *v37; // rdx
  char *v38; // rcx
  const void *v39; // rdx
  const void *v40; // rdx
  const void *v41; // rdx
  const void *v42; // rdx
  const void *v43; // rdx
  char *v44; // rcx
  int v45; // [rsp+30h] [rbp-158h]
  int v46; // [rsp+44h] [rbp-144h]
  unsigned int v47; // [rsp+48h] [rbp-140h]
  unsigned int v48; // [rsp+4Ch] [rbp-13Ch]
  unsigned int v49; // [rsp+50h] [rbp-138h]
  unsigned int v50; // [rsp+54h] [rbp-134h]
  unsigned int v51; // [rsp+58h] [rbp-130h]
  unsigned int v52; // [rsp+5Ch] [rbp-12Ch]
  void *v53[2]; // [rsp+70h] [rbp-118h] BYREF
  void *v54[2]; // [rsp+80h] [rbp-108h]
  void *v55[2]; // [rsp+90h] [rbp-F8h]
  void *v56[2]; // [rsp+A0h] [rbp-E8h]
  _DWORD *v57; // [rsp+B0h] [rbp-D8h]
  __m128i *v58; // [rsp+B8h] [rbp-D0h]
  _QWORD v59[10]; // [rsp+C0h] [rbp-C8h] BYREF
  _BYTE v60[120]; // [rsp+110h] [rbp-78h] BYREF

  v7 = a3;
  v9 = 0;
  v46 = 0;
  v10 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v11 = 0LL;
  v57 = 0LL;
  v12 = 0LL;
  memset_0(v53, 0, 0x40uLL);
  if ( v7 < 0 || a4 < -1 || !a2 )
  {
    return 0LL;
  }
  if ( a5 )
  {
    if ( (a5 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v13 = (_BYTE *)a5;
    if ( a5 >= MmUserProbeAddress )
    {
      v13 = (_BYTE *)MmUserProbeAddress;
    }
    *v13 = *v13;
    v13[63] = v13[63];
    *(_OWORD *)v53 = *(_OWORD *)a5;
    *(_OWORD *)v54 = *(_OWORD *)(a5 + 16);
    *(_OWORD *)v55 = *(_OWORD *)(a5 + 32);
    *(_OWORD *)v56 = *(_OWORD *)(a5 + 48);
    v7 = a3;
    v14 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v56, 8));
    if ( a3 > v14 )
    {
      v7 = v14;
    }
  }
  if ( (unsigned int)v7 > 0x9C4000 )
  {
    return 0LL;
  }
  v15 = 2 * v7;
  v16 = 4 * v7;
  if ( a5 )
  {
    v10 = 64;
    if ( v53[1] )
    {
      v47 = 16;
      v10 = ((v15 + 3) & 0xFFFFFFFC) + 64;
      if ( ((v15 + 3) & 0xFFFFFFFC) >= 0xFFFFFFC0 )
      {
        return 0LL;
      }
    }
    if ( v54[0] )
    {
      v48 = v10;
      v10 += v16;
      if ( v10 < v48 )
      {
        return 0LL;
      }
    }
    v17 = (char *)v54[1];
    if ( v54[1] )
    {
      v49 = v10;
      v10 += v16;
      if ( v10 < v49 )
      {
        return 0LL;
      }
    }
    if ( v55[0] )
    {
      v50 = v10;
      v10 += v16;
      if ( v10 < v50 )
      {
        return 0LL;
      }
    }
    if ( v55[1] )
    {
      v51 = v10;
      v10 += (v7 + 3) & 0xFFFFFFFC;
      if ( v10 < v51 )
      {
        return 0LL;
      }
    }
    if ( v56[0] )
    {
      v52 = v10;
      v10 += v15;
      if ( v10 < v52 )
      {
        return 0LL;
      }
    }
  }
  else
  {
    v17 = (char *)v54[1];
  }
  if ( v10 <= 40960000 - v15 )
  {
    v12 = (_DWORD *)AllocFreeTmpBuffer(v10 + v15);
  }
  if ( v12 )
  {
    if ( (unsigned int)Feature_4161427769__private_IsEnabledDeviceUsageNoInline() )
    {
      memset_0(v12, 0, v10 + 2 * v7);
    }
    v58 = (__m128i *)((char *)v12 + v10);
    if ( a5 )
    {
      v11 = v12;
      v57 = v12;
      if ( v53[1] )
      {
        v19 = &v12[v47];
      }
      else
      {
        v19 = 0LL;
      }
      *((_QWORD *)v12 + 1) = v19;
      if ( v54[0] )
      {
        v20 = (char *)v12 + v48;
      }
      else
      {
        v20 = 0LL;
      }
      *((_QWORD *)v12 + 2) = v20;
      if ( v17 )
      {
        v21 = (char *)v12 + v49;
      }
      else
      {
        v21 = 0LL;
      }
      *((_QWORD *)v12 + 3) = v21;
      if ( v55[0] )
      {
        v22 = (char *)v12 + v50;
      }
      else
      {
        v22 = 0LL;
      }
      *((_QWORD *)v12 + 4) = v22;
      if ( v55[1] )
      {
        v23 = (char *)v12 + v51;
      }
      else
      {
        v23 = 0LL;
      }
      *((_QWORD *)v12 + 5) = v23;
      if ( v56[0] )
      {
        v24 = (char *)v12 + v52;
      }
      else
      {
        v24 = 0LL;
      }
      *((_QWORD *)v12 + 6) = v24;
      *v12 = v10;
      v12[14] = v7;
    }
    v25 = (ULONG64)a2 + (unsigned int)(2 * v7);
    if ( v25 < (unsigned __int64)a2 || v25 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove((char *)v12 + v10, a2, (unsigned int)(2 * v7));
    if ( (a6 & 0x200000) != 0 && a5 && v17 )
    {
      v28 = (void *)*((_QWORD *)v11 + 3);
      v29 = (ULONG64)&v17[4 * v7];
      if ( v29 < (unsigned __int64)v17 || v29 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v28, v17, (unsigned int)(4 * v7));
    }
    SessionState = W32GetSessionState(v27, v26);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v60,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
    if ( v60[48] )
    {
      UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v59, a1);
      if ( v59[0] )
      {
        CharacterPlacementW = GrepGetCharacterPlacementW((struct UDCOBJ *)v59, v58, v7, a4, (__int128 *)v11, a6, v45);
        v46 = CharacterPlacementW;
      }
      else
      {
        CharacterPlacementW = 0;
      }
      if ( CharacterPlacementW && a5 )
      {
        *(_DWORD *)(a5 + 60) = v11[15];
        v32 = (int)v11[14];
        *(_DWORD *)(a5 + 56) = v32;
        v33 = (unsigned int)(2 * v32);
        v34 = (unsigned int)(4 * v32);
        v35 = (_BYTE **)MmUserProbeAddress;
        if ( v53[1] )
        {
          v36 = (unsigned int)v33;
          v37 = (const void *)*((_QWORD *)v11 + 1);
          v38 = (char *)v53[1] + v33;
          if ( (unsigned __int64)v38 > MmUserProbeAddress || v38 <= v53[1] )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
            v35 = (_BYTE **)MmUserProbeAddress;
          }
          memmove(v53[1], v37, v36);
        }
        if ( v54[0] )
        {
          v39 = (const void *)*((_QWORD *)v11 + 2);
          if ( (char *)v54[0] + v34 > *v35 || (char *)v54[0] + v34 <= v54[0] )
          {
            **v35 = 0;
            v35 = (_BYTE **)MmUserProbeAddress;
          }
          memmove(v54[0], v39, (unsigned int)v34);
        }
        if ( v17 )
        {
          v40 = (const void *)*((_QWORD *)v11 + 3);
          if ( &v17[v34] > *v35 || &v17[v34] <= v17 )
          {
            **v35 = 0;
            v35 = (_BYTE **)MmUserProbeAddress;
          }
          memmove(v17, v40, (unsigned int)v34);
        }
        if ( v55[0] )
        {
          v41 = (const void *)*((_QWORD *)v11 + 4);
          if ( (char *)v55[0] + v34 > *v35 || (char *)v55[0] + v34 <= v55[0] )
          {
            **v35 = 0;
            v35 = (_BYTE **)MmUserProbeAddress;
          }
          memmove(v55[0], v41, (unsigned int)v34);
        }
        if ( v55[1] )
        {
          v42 = (const void *)*((_QWORD *)v11 + 5);
          if ( (char *)v55[1] + v32 > *v35 || (char *)v55[1] + v32 <= v55[1] )
          {
            **v35 = 0;
            v35 = (_BYTE **)MmUserProbeAddress;
          }
          memmove(v55[1], v42, v32);
        }
        if ( v56[0] )
        {
          v43 = (const void *)*((_QWORD *)v11 + 6);
          v44 = (char *)v56[0] + (unsigned int)(2 * v32);
          if ( v44 > *v35 || v44 <= v56[0] )
          {
            **v35 = 0;
          }
          memmove(v56[0], v43, (unsigned int)(2 * v32));
        }
        v9 = 1;
      }
      else
      {
        v9 = 1;
      }
      DCOBJ::~DCOBJ((DCOBJ *)v59);
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v60);
    FreeTmpBuffer((__int64)v12);
  }
  return v46 & (unsigned int)-(v9 != 0);
}
