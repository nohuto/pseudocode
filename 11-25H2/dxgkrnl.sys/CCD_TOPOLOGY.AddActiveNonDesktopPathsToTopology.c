/*
 * XREFs of ?AddActiveNonDesktopPathsToTopology@CCD_TOPOLOGY@@AEAAJPEAV1@_N@Z
 * Callers:
 *     ?ApplyTopology@CCD_TOPOLOGY@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?AddPathDescriptor@CCD_TOPOLOGY@@QEAAJAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEAPEAU2@@Z
 *     ?CopyTopology@CCD_TOPOLOGY@@AEAAJPEBV1@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 */

__int64 __fastcall CCD_TOPOLOGY::AddActiveNonDesktopPathsToTopology(
        CCD_TOPOLOGY *this,
        struct CCD_TOPOLOGY *a2,
        char a3)
{
  unsigned __int16 v3; // di
  unsigned __int16 v7; // bx
  int v8; // eax
  __int64 v9; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int16 v13; // bx
  int v14; // esi
  __int64 v15; // rax
  int v16; // eax
  unsigned int j; // esi
  unsigned __int16 v18; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v24; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v25; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v26; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v27; // rax
  struct D3DKMT_PATHMODALITY_DESCRIPTOR **v28; // r8
  int v29; // eax
  __int64 v30; // rax
  int v31; // [rsp+30h] [rbp-39h] BYREF
  __int128 v32; // [rsp+38h] [rbp-31h]
  __int64 v33; // [rsp+48h] [rbp-21h]
  __int16 v34; // [rsp+50h] [rbp-19h]
  __int128 v35; // [rsp+58h] [rbp-11h]
  __int64 v36; // [rsp+68h] [rbp-1h]
  __int64 v37; // [rsp+70h] [rbp+7h]
  char v38; // [rsp+78h] [rbp+Fh]
  int v39; // [rsp+7Ch] [rbp+13h]
  int v40; // [rsp+80h] [rbp+17h]
  __int64 v41; // [rsp+84h] [rbp+1Bh]
  __int64 v42; // [rsp+90h] [rbp+27h]
  unsigned __int16 i; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = 0;
  v31 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v38 = 1;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v39 = 0;
  v40 = 1;
  v41 = 0LL;
  v42 = 0LL;
  CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v31, 8LL);
  LODWORD(v41) = v41 | 4;
  v7 = 1;
  for ( i = 1; ; v7 = i )
  {
    if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v31, v7) < v7 )
    {
      WdLogSingleEntry2(6LL, v7, (__int64)this);
      WdLogGlobalForLineNumber = 1276;
      LODWORD(v9) = -1073741801;
      goto LABEL_5;
    }
    v8 = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)&v31, 0, a3, 1, &i);
    LODWORD(v9) = v8;
    if ( v8 != -1073741789 )
    {
      break;
    }
  }
  if ( v8 < 0 )
  {
LABEL_5:
    WdLogSingleEntry1(2LL, (int)v9);
    WdLogGlobalForLineNumber = 1288;
    goto LABEL_6;
  }
  if ( v37 && *(_WORD *)(v37 + 20) )
  {
    *((_DWORD *)a2 + 21) |= 1u;
    v11 = *((_QWORD *)this + 8);
    if ( v11 )
    {
      v12 = *(unsigned __int16 *)(v11 + 20);
      v13 = *(_WORD *)(v11 + 20);
    }
    else
    {
      v12 = 0LL;
      v13 = 0;
    }
    LOWORD(v12) = i + v12;
    v14 = i;
    if ( (unsigned __int16)CCD_TOPOLOGY::Reserve(a2, v12) >= v14 + (unsigned int)v13 )
    {
      v16 = CCD_TOPOLOGY::CopyTopology(a2, this);
      LODWORD(v9) = v16;
      if ( v16 >= 0 )
      {
        for ( j = 0; ; ++j )
        {
          v18 = v37 ? *(_WORD *)(v37 + 20) : 0;
          if ( j >= v18 )
          {
            break;
          }
          if ( (*(_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j) & 0x100LL) != 0 )
          {
            PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j);
            *((_QWORD *)PathDescriptor + 1) |= 0x100uLL;
            v20 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j) + 24);
            *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j) + 38) = v20;
            v21 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j) + 25);
            *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j) + 39) = v21;
            *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j) + 43) = 0;
            *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j) + 42) = 0;
            v22 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j) + 25);
            *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j) + 45) = v22;
            v23 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j) + 24);
            *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j) + 44) = v23;
            v24 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j);
            *(_QWORD *)v24 |= 0x820000uLL;
          }
          if ( (*(_BYTE *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j) & 0x87) != 0 )
          {
            v25 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j);
            *((_QWORD *)v25 + 1) |= 0x87uLL;
          }
          if ( (*(_BYTE *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j) & 2) != 0 )
          {
            v26 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j);
            *((_QWORD *)v26 + 1) |= 2uLL;
          }
          v27 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)&v31, j);
          v29 = CCD_TOPOLOGY::AddPathDescriptor(a2, v27, v28);
          v9 = v29;
          if ( v29 < 0 )
          {
            v30 = *((_QWORD *)a2 + 8);
            if ( v30 )
            {
              v3 = *(_WORD *)(v30 + 20);
            }
            WdLogSingleEntry4(1LL, v9, j, (__int64)this, v3);
            WdLogGlobalForLineNumber = 1353;
            break;
          }
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v16);
        WdLogGlobalForLineNumber = 1315;
      }
    }
    else
    {
      v15 = *((_QWORD *)this + 8);
      if ( v15 )
      {
        v3 = *(_WORD *)(v15 + 20);
      }
      WdLogSingleEntry2(6LL, (__int64)this, v14 + (unsigned int)v3);
      WdLogGlobalForLineNumber = 1306;
      LODWORD(v9) = -1073741801;
    }
  }
  else
  {
    LODWORD(v9) = 255;
  }
LABEL_6:
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v31);
  return (unsigned int)v9;
}
