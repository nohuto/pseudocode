/*
 * XREFs of ?ConvertLegacyQDCDWMClonePath@CCD_TOPOLOGY@@QEAAJXZ
 * Callers:
 *     ?EnumerateFunctionalModesWorker@CCD_TOPOLOGY@@AEAAJIKAEAVCCD_MODE_RESULT_SET@@@Z
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 * Callees:
 *     ?DxgkGetPreferredVidPnSourceList@@YAJAEBU_LUID@@IPEAI1@Z
 *     ?FindAdapterAndSourceForHash@DXGADAPTERSOURCEHASH@@QEAAJIPEAU_LUID@@PEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHashBitMask@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetHashBitShift@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CCD_TOPOLOGY::ConvertLegacyQDCDWMClonePath(CCD_TOPOLOGY *this)
{
  unsigned int v2; // edi
  unsigned int v3; // r14d
  struct _KTHREAD **v4; // r15
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  struct _LUID *v6; // rbx
  unsigned int v7; // r12d
  unsigned int v8; // r12d
  int AdapterAndSourceForHash; // r13d
  unsigned int i; // ebx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v12; // rax
  const struct _LUID *v13; // r14
  unsigned int v14; // r12d
  const struct _LUID *v15; // r10
  unsigned int j; // r15d
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v17; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v18; // rdx
  __int64 HighPart; // rax
  unsigned int v20; // eax
  __int64 v21; // rcx
  int PreferredVidPnSourceList; // eax
  __int64 v23; // r15
  unsigned int k; // r15d
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v25; // rax
  unsigned int m; // ecx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v27; // rax
  __int64 v28; // [rsp+28h] [rbp-99h]
  __int64 v29; // [rsp+30h] [rbp-91h]
  __int64 v30; // [rsp+30h] [rbp-91h]
  __int64 LowPart; // [rsp+38h] [rbp-89h]
  unsigned int v32; // [rsp+58h] [rbp-69h] BYREF
  struct _LUID v33; // [rsp+60h] [rbp-61h] BYREF
  unsigned int v34[16]; // [rsp+68h] [rbp-59h] BYREF
  unsigned int v35[16]; // [rsp+A8h] [rbp-19h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = (struct _KTHREAD **)((char *)DXGGLOBAL::GetGlobal() + 1384);
  while ( v3 < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
  {
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, v3);
    v6 = (struct _LUID *)PathDescriptor;
    if ( *((_BYTE *)PathDescriptor + 129) )
    {
      v7 = *((_DWORD *)PathDescriptor + 7);
      if ( ((unsigned int)DXGADAPTERSOURCEHASH::GetHashBitMask(v4) & v7) != 0 )
      {
        v33 = 0LL;
        v32 = 0;
        v8 = v7 >> DXGADAPTERSOURCEHASH::GetHashBitShift(v4);
        AdapterAndSourceForHash = DXGADAPTERSOURCEHASH::FindAdapterAndSourceForHash(
                                    (DXGADAPTERSOURCEHASH *)v4,
                                    v8,
                                    &v33,
                                    &v32);
        if ( AdapterAndSourceForHash < 0 )
        {
          WdLogSingleEntry1(2LL, v8);
          WdLogGlobalForLineNumber = 4119;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed info for hash (0x%lx)",
            v8,
            0LL,
            0LL,
            0LL,
            0LL);
          return (unsigned int)AdapterAndSourceForHash;
        }
        v6[3].HighPart &= ~(unsigned int)DXGADAPTERSOURCEHASH::GetHashBitMask(v4);
        v6[3].LowPart = v32;
        v6[2] = v33;
      }
    }
    else
    {
      *(_QWORD *)PathDescriptor &= 0xFFFFFFFFFF7DFFFFuLL;
      *((_QWORD *)PathDescriptor + 1) &= 0xFFFFFFFFFF7DFFFFuLL;
    }
    ++v3;
  }
  for ( i = 0; i < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL); ++i )
  {
    v12 = CCD_TOPOLOGY::GetPathDescriptor(this, i);
    v13 = (const struct _LUID *)v12;
    if ( (*(_QWORD *)v12 & 0x4000000000000LL) != 0 )
    {
      v14 = 0;
      v15 = (const struct _LUID *)((char *)v12 + 16);
      for ( j = i; j < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL); ++j )
      {
        v17 = CCD_TOPOLOGY::GetPathDescriptor(this, j);
        v15 = v13 + 2;
        v18 = v17;
        if ( v13[2].LowPart == *((_DWORD *)v17 + 4) )
        {
          HighPart = v13[2].HighPart;
          if ( (_DWORD)HighPart == *((_DWORD *)v18 + 5) )
          {
            if ( v14 >= 0x10 )
            {
              WdLogSingleEntry4(2LL, v14, HighPart, v13[2].LowPart, -1073741811LL);
              LowPart = v13[2].LowPart;
              v29 = v13[2].HighPart;
              WdLogGlobalForLineNumber = 4178;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Total paths (0x%I64x) from adapter 0x%I64x%08I64x is larger than D3DKMDT_MAX_VIDPN_SOURCES, returning 0x%I64x.",
                v14,
                v29,
                LowPart,
                -1073741811LL,
                0LL);
              return 3221225485LL;
            }
            if ( !*((_BYTE *)v18 + 129) || (v20 = -1, _bittest64((const signed __int64 *)v18 + 1, 0x2Du)) )
            {
              v20 = *((_DWORD *)v18 + 6);
            }
            v21 = v14++;
            v35[v21] = v20;
            v34[v21] = *((_DWORD *)v18 + 7);
          }
        }
      }
      PreferredVidPnSourceList = DxgkGetPreferredVidPnSourceList(v15, v14, (char *)v34, (char *)v35);
      v23 = PreferredVidPnSourceList;
      if ( PreferredVidPnSourceList < 0 )
      {
        WdLogSingleEntry3(2LL, v13[2].HighPart, v13[2].LowPart, PreferredVidPnSourceList);
        v30 = v13[2].LowPart;
        v28 = v13[2].HighPart;
        WdLogGlobalForLineNumber = 4218;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get the preferred VidPn source list for adapter 0x%I64x%08I64x, Status = 0x%I64x",
          v28,
          v30,
          v23,
          0LL,
          0LL);
        return (unsigned int)v23;
      }
      for ( k = i; k < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL); ++k )
      {
        v25 = CCD_TOPOLOGY::GetPathDescriptor(this, k);
        if ( v13[2].LowPart == *((_DWORD *)v25 + 4) && v13[2].HighPart == *((_DWORD *)v25 + 5) )
        {
          for ( m = 0; m < v14; ++m )
          {
            if ( v34[m] == *((_DWORD *)v25 + 7) )
            {
              *((_DWORD *)v25 + 6) = v35[m];
              break;
            }
          }
          *(_QWORD *)v25 &= ~0x4000000000000uLL;
        }
      }
    }
  }
  if ( *(_WORD *)(*((_QWORD *)this + 8) + 20LL) )
  {
    do
    {
      v27 = CCD_TOPOLOGY::GetPathDescriptor(this, v2++);
      *(_QWORD *)v27 |= 0x4000000000000uLL;
    }
    while ( v2 < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) );
  }
  return 0LL;
}
