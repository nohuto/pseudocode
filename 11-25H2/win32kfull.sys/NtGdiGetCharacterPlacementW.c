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
  __int64 v26; // rcx
  void *v27; // r9
  ULONG64 v28; // rcx
  __int64 SessionState; // rax
  int CharacterPlacementW; // eax
  size_t v31; // r12
  __int64 v32; // rcx
  __int64 v33; // r13
  _BYTE **v34; // rdi
  size_t v35; // r8
  const void *v36; // rdx
  char *v37; // rcx
  const void *v38; // rdx
  const void *v39; // rdx
  const void *v40; // rdx
  const void *v41; // rdx
  const void *v42; // rdx
  char *v43; // rcx
  int v44; // [rsp+30h] [rbp-158h]
  int v45; // [rsp+44h] [rbp-144h]
  unsigned int v46; // [rsp+48h] [rbp-140h]
  unsigned int v47; // [rsp+4Ch] [rbp-13Ch]
  unsigned int v48; // [rsp+50h] [rbp-138h]
  unsigned int v49; // [rsp+54h] [rbp-134h]
  unsigned int v50; // [rsp+58h] [rbp-130h]
  unsigned int v51; // [rsp+5Ch] [rbp-12Ch]
  void *v52[2]; // [rsp+70h] [rbp-118h] BYREF
  void *v53[2]; // [rsp+80h] [rbp-108h]
  void *v54[2]; // [rsp+90h] [rbp-F8h]
  void *v55[2]; // [rsp+A0h] [rbp-E8h]
  _DWORD *v56; // [rsp+B0h] [rbp-D8h]
  __m128i *v57; // [rsp+B8h] [rbp-D0h]
  _QWORD v58[10]; // [rsp+C0h] [rbp-C8h] BYREF
  _BYTE v59[120]; // [rsp+110h] [rbp-78h] BYREF

  v7 = a3;
  v9 = 0;
  v45 = 0;
  v10 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v11 = 0LL;
  v56 = 0LL;
  v12 = 0LL;
  memset_0(v52, 0, 0x40uLL);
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
    *(_OWORD *)v52 = *(_OWORD *)a5;
    *(_OWORD *)v53 = *(_OWORD *)(a5 + 16);
    *(_OWORD *)v54 = *(_OWORD *)(a5 + 32);
    *(_OWORD *)v55 = *(_OWORD *)(a5 + 48);
    v7 = a3;
    v14 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v55, 8));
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
    if ( v52[1] )
    {
      v46 = 16;
      v10 = ((v15 + 3) & 0xFFFFFFFC) + 64;
      if ( ((v15 + 3) & 0xFFFFFFFC) >= 0xFFFFFFC0 )
      {
        return 0LL;
      }
    }
    if ( v53[0] )
    {
      v47 = v10;
      v10 += v16;
      if ( v10 < v47 )
      {
        return 0LL;
      }
    }
    v17 = (char *)v53[1];
    if ( v53[1] )
    {
      v48 = v10;
      v10 += v16;
      if ( v10 < v48 )
      {
        return 0LL;
      }
    }
    if ( v54[0] )
    {
      v49 = v10;
      v10 += v16;
      if ( v10 < v49 )
      {
        return 0LL;
      }
    }
    if ( v54[1] )
    {
      v50 = v10;
      v10 += (v7 + 3) & 0xFFFFFFFC;
      if ( v10 < v50 )
      {
        return 0LL;
      }
    }
    if ( v55[0] )
    {
      v51 = v10;
      v10 += v15;
      if ( v10 < v51 )
      {
        return 0LL;
      }
    }
  }
  else
  {
    v17 = (char *)v53[1];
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
    v57 = (__m128i *)((char *)v12 + v10);
    if ( a5 )
    {
      v11 = v12;
      v56 = v12;
      if ( v52[1] )
      {
        v19 = &v12[v46];
      }
      else
      {
        v19 = 0LL;
      }
      *((_QWORD *)v12 + 1) = v19;
      if ( v53[0] )
      {
        v20 = (char *)v12 + v47;
      }
      else
      {
        v20 = 0LL;
      }
      *((_QWORD *)v12 + 2) = v20;
      if ( v17 )
      {
        v21 = (char *)v12 + v48;
      }
      else
      {
        v21 = 0LL;
      }
      *((_QWORD *)v12 + 3) = v21;
      if ( v54[0] )
      {
        v22 = (char *)v12 + v49;
      }
      else
      {
        v22 = 0LL;
      }
      *((_QWORD *)v12 + 4) = v22;
      if ( v54[1] )
      {
        v23 = (char *)v12 + v50;
      }
      else
      {
        v23 = 0LL;
      }
      *((_QWORD *)v12 + 5) = v23;
      if ( v55[0] )
      {
        v24 = (char *)v12 + v51;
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
      v27 = (void *)*((_QWORD *)v11 + 3);
      v28 = (ULONG64)&v17[4 * v7];
      if ( v28 < (unsigned __int64)v17 || v28 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v27, v17, (unsigned int)(4 * v7));
    }
    SessionState = W32GetSessionState(v26);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v59,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
    if ( v59[48] )
    {
      UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v58, a1);
      if ( v58[0] )
      {
        CharacterPlacementW = GrepGetCharacterPlacementW((struct UDCOBJ *)v58, v57, v7, a4, (__int128 *)v11, a6, v44);
        v45 = CharacterPlacementW;
      }
      else
      {
        CharacterPlacementW = 0;
      }
      if ( CharacterPlacementW && a5 )
      {
        *(_DWORD *)(a5 + 60) = v11[15];
        v31 = (int)v11[14];
        *(_DWORD *)(a5 + 56) = v31;
        v32 = (unsigned int)(2 * v31);
        v33 = (unsigned int)(4 * v31);
        v34 = (_BYTE **)MmUserProbeAddress;
        if ( v52[1] )
        {
          v35 = (unsigned int)v32;
          v36 = (const void *)*((_QWORD *)v11 + 1);
          v37 = (char *)v52[1] + v32;
          if ( (unsigned __int64)v37 > MmUserProbeAddress || v37 <= v52[1] )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
            v34 = (_BYTE **)MmUserProbeAddress;
          }
          memmove(v52[1], v36, v35);
        }
        if ( v53[0] )
        {
          v38 = (const void *)*((_QWORD *)v11 + 2);
          if ( (char *)v53[0] + v33 > *v34 || (char *)v53[0] + v33 <= v53[0] )
          {
            **v34 = 0;
            v34 = (_BYTE **)MmUserProbeAddress;
          }
          memmove(v53[0], v38, (unsigned int)v33);
        }
        if ( v17 )
        {
          v39 = (const void *)*((_QWORD *)v11 + 3);
          if ( &v17[v33] > *v34 || &v17[v33] <= v17 )
          {
            **v34 = 0;
            v34 = (_BYTE **)MmUserProbeAddress;
          }
          memmove(v17, v39, (unsigned int)v33);
        }
        if ( v54[0] )
        {
          v40 = (const void *)*((_QWORD *)v11 + 4);
          if ( (char *)v54[0] + v33 > *v34 || (char *)v54[0] + v33 <= v54[0] )
          {
            **v34 = 0;
            v34 = (_BYTE **)MmUserProbeAddress;
          }
          memmove(v54[0], v40, (unsigned int)v33);
        }
        if ( v54[1] )
        {
          v41 = (const void *)*((_QWORD *)v11 + 5);
          if ( (char *)v54[1] + v31 > *v34 || (char *)v54[1] + v31 <= v54[1] )
          {
            **v34 = 0;
            v34 = (_BYTE **)MmUserProbeAddress;
          }
          memmove(v54[1], v41, v31);
        }
        if ( v55[0] )
        {
          v42 = (const void *)*((_QWORD *)v11 + 6);
          v43 = (char *)v55[0] + (unsigned int)(2 * v31);
          if ( v43 > *v34 || v43 <= v55[0] )
          {
            **v34 = 0;
          }
          memmove(v55[0], v42, (unsigned int)(2 * v31));
        }
        v9 = 1;
      }
      else
      {
        v9 = 1;
      }
      DCOBJ::~DCOBJ((DCOBJ *)v58);
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v59);
    FreeTmpBuffer((__int64)v12);
  }
  return v45 & (unsigned int)-(v9 != 0);
}
