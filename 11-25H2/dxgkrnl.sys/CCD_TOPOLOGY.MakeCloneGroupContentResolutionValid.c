/*
 * XREFs of ?MakeCloneGroupContentResolutionValid@CCD_TOPOLOGY@@QEAAJI@Z
 * Callers:
 *     ?EnsureContentRegionAndDWMClipBoxAreValid@CCD_TOPOLOGY@@QEAAJXZ
 * Callees:
 *     ?_QueryDesktopSurfaceRegionWithRotation@CCD_TOPOLOGY@@CAXAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@_NPEAU_D3DKMDT_2DREGION@@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     DxgkIsVirtualizationDisabledForTarget
 *     Feature_UpdateContentResOnAllPathsShrink__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CCD_TOPOLOGY::MakeCloneGroupContentResolutionValid(CCD_TOPOLOGY *this, unsigned int a2)
{
  unsigned int v2; // r13d
  char v3; // r12
  _DWORD *v4; // r15
  UINT cx; // edi
  UINT cy; // esi
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rbx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  char v12; // bl
  unsigned int v13; // ebx
  int i; // r12d
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v15; // rax
  unsigned int v16; // ebx
  __int64 v17; // r15
  int *v18; // rax
  signed int v19; // r8d
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  unsigned int j; // r15d
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v25; // rbx
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  __int64 result; // rax
  unsigned int v29; // r15d
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v30; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v31; // rbx
  int IsVirtualizationDisabledForTarget; // eax
  unsigned int v33; // r12d
  char v34; // [rsp+40h] [rbp-10h]
  int v35; // [rsp+44h] [rbp-Ch]
  char v36; // [rsp+90h] [rbp+40h] BYREF
  char v37; // [rsp+A0h] [rbp+50h] BYREF
  struct _D3DKMDT_2DREGION v38; // [rsp+A8h] [rbp+58h] BYREF

  v2 = 0;
  v3 = 1;
  v4 = 0LL;
  v36 = 0;
  v34 = 1;
  v37 = 0;
  LOBYTE(v38.cx) = 1;
  v35 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor(this, a2) + 46);
  cx = 0x7FFFFFFF;
  cy = 0x7FFFFFFF;
  while ( v2 < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
  {
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, v2);
    if ( *((_DWORD *)PathDescriptor + 46) == v35 )
    {
      if ( (*(_DWORD *)PathDescriptor & 0x20000) == 0 )
      {
        v12 = 1;
        v3 = 0;
        goto LABEL_25;
      }
      if ( !v4 )
      {
        v4 = (_DWORD *)((char *)PathDescriptor + 152);
      }
      v9 = *((_DWORD *)PathDescriptor + 38);
      if ( !v9 || (v10 = *((_DWORD *)PathDescriptor + 39)) == 0 || *v4 != v9 || v4[1] != v10 )
      {
        v36 = 1;
        *((_DWORD *)PathDescriptor + 65) |= 0x400u;
        v3 = 0;
        break;
      }
      if ( (unsigned int)Feature_UpdateContentResOnAllPathsShrink__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (*(_BYTE *)PathDescriptor & 1) != 0 )
        {
          v11 = *((_DWORD *)PathDescriptor + 11);
          v37 = 1;
          if ( *v4 <= v11 || v4[1] <= *((_DWORD *)PathDescriptor + 12) )
          {
            LOBYTE(v38.cx) = 0;
          }
        }
      }
      if ( _bittest64((const signed __int64 *)PathDescriptor, 0x35u) )
      {
        if ( *((_DWORD *)PathDescriptor + 38) == *((_DWORD *)PathDescriptor + 40)
          && *((_DWORD *)PathDescriptor + 39) == *((_DWORD *)PathDescriptor + 41) )
        {
          v34 = 0;
        }
      }
      else
      {
        v3 = 0;
      }
    }
    ++v2;
  }
  v12 = v36;
LABEL_25:
  if ( (unsigned int)Feature_UpdateContentResOnAllPathsShrink__private_IsEnabledDeviceUsageNoInline()
    && v37
    && LOBYTE(v38.cx) )
  {
    v13 = 0;
    for ( i = v35; v13 < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL); ++v13 )
    {
      v15 = CCD_TOPOLOGY::GetPathDescriptor(this, v13);
      if ( *((_DWORD *)v15 + 46) == v35 )
      {
        *((_DWORD *)v15 + 65) |= 0x1000u;
      }
    }
LABEL_63:
    v36 = 0;
    v29 = 0;
    v37 = 0;
    while ( v29 < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
    {
      v30 = CCD_TOPOLOGY::GetPathDescriptor(this, v29);
      v31 = v30;
      if ( *((_DWORD *)v30 + 46) == i )
      {
        v38 = 0LL;
        CCD_TOPOLOGY::_QueryDesktopSurfaceRegionWithRotation(v30, 1, &v38);
        IsVirtualizationDisabledForTarget = DxgkIsVirtualizationDisabledForTarget(
                                              *(struct _LUID *)((char *)v31 + 16),
                                              *((_DWORD *)v31 + 7),
                                              (bool *)&v36,
                                              (bool *)&v37,
                                              0LL,
                                              0LL,
                                              0LL,
                                              0LL);
        v33 = IsVirtualizationDisabledForTarget;
        if ( IsVirtualizationDisabledForTarget < 0 )
        {
          WdLogSingleEntry1(2LL, IsVirtualizationDisabledForTarget);
          result = v33;
          WdLogGlobalForLineNumber = 4567;
          return result;
        }
        if ( v36 && !v37 )
        {
          goto LABEL_75;
        }
        if ( IsInternalVideoOutput(*((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)v31 + 22)) )
        {
          if ( (*(_DWORD *)v31 & 0x20000) == 0 )
          {
LABEL_75:
            cx = v38.cx;
            cy = v38.cy;
            goto LABEL_46;
          }
          cx = *((_DWORD *)v31 + 38);
          cy = *((_DWORD *)v31 + 39);
          goto LABEL_46;
        }
        if ( v38.cx < cx )
        {
          cx = v38.cx;
          *((_DWORD *)v31 + 65) |= 0x4000u;
        }
        i = v35;
        if ( v38.cy < cy )
        {
          cy = v38.cy;
          *((_DWORD *)v31 + 65) |= 0x4000u;
        }
      }
      ++v29;
    }
    goto LABEL_46;
  }
  if ( !v3 )
  {
    if ( !v12 )
    {
      return 0LL;
    }
    i = v35;
    goto LABEL_63;
  }
  v16 = 0;
  v17 = 0x3FFFFFFF00000001LL;
  while ( v16 < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
  {
    v18 = (int *)CCD_TOPOLOGY::GetPathDescriptor(this, v16);
    if ( v18[46] == v35 )
    {
      if ( v34 )
      {
        v19 = v18[41];
        v20 = v18[40];
        v21 = v20 * v19;
        v22 = v18[38] * (__int64)v18[39] - v21;
        v23 = v21 - v18[38] * (__int64)v18[39];
        if ( v23 < 0 )
        {
          v23 = v22;
        }
        if ( v23 < v17 )
        {
          cx = v20;
          cy = v19;
          v17 = v23;
        }
      }
      else if ( v18[38] == v18[40] && v18[39] == v18[41] )
      {
        cx = v18[40];
        cy = v18[41];
        break;
      }
    }
    ++v16;
  }
LABEL_46:
  if ( cx && cy && cx != 0x7FFFFFFF && cy != 0x7FFFFFFF )
  {
    for ( j = 0; j < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL); ++j )
    {
      v25 = CCD_TOPOLOGY::GetPathDescriptor(this, j);
      if ( *((_DWORD *)v25 + 46) == v35
        && ((*(_QWORD *)v25 & 0x20000) == 0 || *((_DWORD *)v25 + 38) != cx || *((_DWORD *)v25 + 39) != cy) )
      {
        if ( (*((_DWORD *)v25 + 2) & 0x20000LL) != 0 )
        {
          if ( (*(_QWORD *)v25 & 0x20000LL) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 4651;
          }
          *((_DWORD *)v25 + 65) |= 0x80000000;
          WdLogSingleEntry3(2LL, *((_QWORD *)this + 8), cx, cy);
          WdLogGlobalForLineNumber = 4654;
          return 3221225473LL;
        }
        v26 = *((_QWORD *)v25 + 31);
        v27 = *(_QWORD *)v25 & 0xFFFFFFFFFF7DFFFFuLL | 0x20000;
        *((_DWORD *)v25 + 38) = cx;
        *((_DWORD *)v25 + 39) = cy;
        *(_QWORD *)v25 = v27;
        if ( v26 )
        {
          *(_DWORD *)(v26 + 172) = cx;
          *(_DWORD *)(*((_QWORD *)v25 + 31) + 176LL) = cy;
        }
      }
    }
    return 0LL;
  }
  WdLogSingleEntry3(2LL, *((_QWORD *)this + 8), cx, cy);
  WdLogGlobalForLineNumber = 4622;
  return 3221225473LL;
}
