/*
 * XREFs of ?_CheckResolvedTopologyForVirtualModeConsistency@CCD_TOPOLOGY@@AEAAJXZ
 * Callers:
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 * Callees:
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?SetGivenDescriptionFlagOnAllPaths@CCD_TOPOLOGY@@QEAAX_K@Z
 */

__int64 __fastcall CCD_TOPOLOGY::_CheckResolvedTopologyForVirtualModeConsistency(CCD_TOPOLOGY *this)
{
  unsigned int i; // ebx
  __int64 v3; // rax
  unsigned __int16 v4; // cx
  unsigned int k; // ebx
  __int64 v6; // rax
  unsigned __int16 v7; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v8; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v9; // r8
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v11; // r14
  __int64 v12; // rbp
  unsigned int j; // edi
  __int64 v14; // rax
  unsigned __int16 v15; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v16; // r8
  __int64 v18; // rdx
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  int v22; // eax

  for ( i = 0; ; ++i )
  {
    v3 = *((_QWORD *)this + 8);
    v4 = v3 ? *(_WORD *)(v3 + 20) : 0;
    if ( i >= v4 )
    {
      break;
    }
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, i);
    v11 = PathDescriptor;
    if ( _bittest64((const signed __int64 *)PathDescriptor, 0x33u) )
    {
      v12 = *((unsigned int *)PathDescriptor + 46);
      for ( j = i + 1; ; ++j )
      {
        v14 = *((_QWORD *)this + 8);
        v15 = v14 ? *(_WORD *)(v14 + 20) : 0;
        if ( j >= v15 )
        {
          break;
        }
        v16 = CCD_TOPOLOGY::GetPathDescriptor(this, j);
        if ( *((_DWORD *)v16 + 46) == (_DWORD)v12 )
        {
          *(_QWORD *)v16 &= ~0x8000000000000uLL;
          if ( ((*((_BYTE *)v16 + 129) ^ *((_BYTE *)v11 + 129)) & 3) != 0 )
          {
            WdLogSingleEntry3(3LL, i, j, v12);
            WdLogGlobalForLineNumber = 2958;
            goto LABEL_27;
          }
          if ( !*((_BYTE *)v11 + 129)
            && (*((_DWORD *)v11 + 4) != *((_DWORD *)v16 + 4) || *((_DWORD *)v11 + 5) != *((_DWORD *)v16 + 5)) )
          {
            WdLogSingleEntry4(3LL, i, *((_QWORD *)v11 + 2), j, *((_QWORD *)v16 + 2));
            WdLogGlobalForLineNumber = 2971;
            goto LABEL_27;
          }
        }
      }
    }
  }
  for ( k = 0; ; ++k )
  {
    v6 = *((_QWORD *)this + 8);
    v7 = v6 ? *(_WORD *)(v6 + 20) : 0;
    if ( k >= v7 )
    {
      break;
    }
    v8 = CCD_TOPOLOGY::GetPathDescriptor(this, k);
    v9 = v8;
    if ( !*((_BYTE *)v8 + 129) )
    {
      v18 = *(_QWORD *)v8;
      if ( (*(_QWORD *)v8 & 0x20100LL) == 0x20100 )
      {
        if ( (v18 & 0x200) == 0 || ((*((_DWORD *)v8 + 33) - 2) & 0xFFFFFFFD) != 0 )
        {
          v21 = *((_DWORD *)v8 + 38);
          if ( *((_DWORD *)v8 + 24) != v21 || *((_DWORD *)v8 + 25) != *((_DWORD *)v8 + 39) )
          {
            v22 = *((_DWORD *)v8 + 39);
            *((_QWORD *)v9 + 1) &= 0xFFFFFFFFFF7DFF78uLL;
            *(_QWORD *)v9 = v18 & 0xFFFFFFFFFF7DFF78uLL;
            *((_DWORD *)v9 + 24) = v21;
            *((_DWORD *)v9 + 25) = v22;
            WdLogSingleEntry2(3LL, *((unsigned int *)v9 + 7), *((_QWORD *)v9 + 2));
            WdLogGlobalForLineNumber = 3040;
          }
        }
        else
        {
          v19 = *((_DWORD *)v8 + 39);
          if ( *((_DWORD *)v8 + 24) != v19 || *((_DWORD *)v8 + 25) != *((_DWORD *)v8 + 38) )
          {
            v20 = *((_DWORD *)v8 + 38);
            *((_QWORD *)v9 + 1) &= 0xFFFFFFFFFF7DFF78uLL;
            *(_QWORD *)v9 = v18 & 0xFFFFFFFFFF7FFFFFuLL;
            *((_DWORD *)v9 + 24) = v19;
            *((_DWORD *)v9 + 25) = v20;
            WdLogSingleEntry2(3LL, *((unsigned int *)v9 + 7), *((_QWORD *)v9 + 2));
            WdLogGlobalForLineNumber = 3021;
          }
        }
      }
    }
  }
LABEL_27:
  CCD_TOPOLOGY::SetGivenDescriptionFlagOnAllPaths(this);
  return 0LL;
}
