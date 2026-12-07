/*
 * XREFs of ?MakeCloneGroupDWMClipBoxValid@CCD_TOPOLOGY@@QEAAJI@Z
 * Callers:
 *     ?EnsureContentRegionAndDWMClipBoxAreValid@CCD_TOPOLOGY@@QEAAJXZ
 * Callees:
 *     ?CalculateScaling@@YA_NW4DISPLAYCONFIG_SCALING@@PEBU_D3DKMDT_2DREGION@@1PEAU_RECTL@@@Z
 *     ?ConvertDmmToDisplayConfigScaling@@YA?AW4DISPLAYCONFIG_SCALING@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION_PART@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     DxgkGetAdapterDefaultScaling
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CCD_TOPOLOGY::MakeCloneGroupDWMClipBoxValid(CCD_TOPOLOGY *this, unsigned int a2)
{
  CCD_TOPOLOGY *v2; // rbx
  unsigned int v3; // r13d
  int v4; // esi
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v8; // rdi
  _D3DKMDT_2DREGION v9; // rbx
  signed int v10; // r9d
  unsigned int v11; // ebp
  UINT v12; // r15d
  int v13; // eax
  _QWORD *v14; // rax
  unsigned __int8 v15; // cf
  signed __int64 v16; // rax
  unsigned int *v17; // r12
  int v18; // eax
  UINT cy; // r14d
  int v20; // eax
  int v21; // ecx
  __int64 result; // rax
  int v23; // eax
  int v24; // r8d
  int v25; // eax
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v26; // r9d
  int v27; // eax
  int v28; // r8d
  __int64 v29; // rbx
  enum DISPLAYCONFIG_SCALING v30; // eax
  bool v31; // al
  unsigned int v32; // ebx
  unsigned int v33; // r14d
  UINT v34; // ecx
  unsigned int v35; // eax
  unsigned int *v36; // rax
  __int64 v37; // [rsp+20h] [rbp-78h]
  _D3DKMDT_2DREGION v38; // [rsp+50h] [rbp-48h] BYREF
  int v40; // [rsp+B0h] [rbp+18h]
  struct _D3DKMDT_2DREGION v41; // [rsp+B8h] [rbp+20h] BYREF

  v2 = this;
  v3 = 0;
  v4 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor(this, a2) + 46);
  v40 = v4;
  while ( 1 )
  {
    if ( v3 >= *(unsigned __int16 *)(*((_QWORD *)v2 + 8) + 20LL) )
    {
      return 0LL;
    }
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(v2, v3);
    v8 = PathDescriptor;
    if ( *((_DWORD *)PathDescriptor + 46) == v4 )
    {
      break;
    }
LABEL_29:
    v2 = this;
    ++v3;
  }
  if ( !*((_BYTE *)PathDescriptor + 129) )
  {
    if ( (*(_DWORD *)PathDescriptor & 0x100LL) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4050;
    }
    goto LABEL_25;
  }
  v9 = (_D3DKMDT_2DREGION)*((_QWORD *)PathDescriptor + 12);
  v10 = *((_DWORD *)PathDescriptor + 33);
  v38 = v9;
  if ( v10 >= 5 )
  {
    if ( v10 > 16 )
    {
      goto LABEL_8;
    }
    D3DKMDT_VPPR_GET_OFFSET_ROTATION(v10);
    v27 = D3DKMDT_VPPR_GET_CONTENT_ROTATION_PART(v26);
    v6 = (unsigned int)((v28 + v27 - 2) >> 31);
    LODWORD(v6) = (v28 + v27 - 2) % 4;
    v10 = v6 + 1;
  }
  if ( v10 == 2 || v10 == 4 )
  {
    v11 = *((_DWORD *)v8 + 39);
    v12 = *((_DWORD *)v8 + 38);
    goto LABEL_9;
  }
LABEL_8:
  v11 = *((_DWORD *)v8 + 38);
  v12 = *((_DWORD *)v8 + 39);
LABEL_9:
  v13 = *(_DWORD *)v8;
  v41 = (struct _D3DKMDT_2DREGION)__PAIR64__(v12, v11);
  if ( (*(_QWORD *)&v13 & 0x800000LL) == 0 )
  {
    goto LABEL_10;
  }
  v7 = *((unsigned int *)v8 + 43);
  if ( (int)v7 >= 0 )
  {
    v23 = *((_DWORD *)v8 + 42);
    if ( v23 >= 0 )
    {
      v24 = *((_DWORD *)v8 + 44);
      if ( v24 > v23 )
      {
        v6 = *((unsigned int *)v8 + 45);
        if ( (int)v6 > (int)v7 && v24 <= (int)v9.cx && (int)v6 <= (int)v9.cy )
        {
          goto LABEL_29;
        }
      }
    }
  }
  if ( (*((_DWORD *)v8 + 2) & 0x800000) == 0 )
  {
LABEL_10:
    v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v7, v6);
    v14[3] = v3;
    v14[4] = *((unsigned int *)v8 + 6);
    v14[5] = *((unsigned int *)v8 + 7);
    v15 = _bittest64((const signed __int64 *)v8, 0x2Au);
    WdLogGlobalForLineNumber = 3997;
    if ( !v15 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3999;
    }
    v16 = *(_QWORD *)v8;
    if ( *((_DWORD *)v8 + 34) == 1 )
    {
      v17 = (unsigned int *)((char *)v8 + 140);
      if ( (v16 & 0x10000) != 0 )
      {
        if ( *v17 == 5 )
        {
          DxgkGetAdapterDefaultScaling((struct _LUID *)v8 + 2, (int *)v8 + 35);
          *((_DWORD *)v8 + 65) |= 0x200u;
        }
      }
      else
      {
        DxgkGetAdapterDefaultScaling((struct _LUID *)v8 + 2, (int *)v8 + 35);
        *(_QWORD *)v8 |= 0x10000uLL;
        *((_DWORD *)v8 + 65) |= 0x80u;
      }
      v18 = ConvertDmmToDisplayConfigScaling(*v17);
      cy = v38.cy;
      switch ( v18 )
      {
        case 1:
          if ( v9.cx != v11 || v38.cy != v12 )
          {
            WdLogSingleEntry0(1LL, (unsigned int)(v18 - 1));
            WdLogGlobalForLineNumber = 85;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"*pSurfaceSize == *pContentSize",
              85LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          break;
        case 2:
          if ( v9.cx < v11 || v38.cy < v12 )
          {
LABEL_54:
            v34 = v11 * v38.cy;
            if ( v11 * v38.cy < v12 * v9.cx )
            {
              *((_DWORD *)v8 + 45) = v38.cy;
              v32 = (v9.cx - v34 / v12) >> 1;
              *((_DWORD *)v8 + 44) = v32 + v34 / v12;
              v33 = 0;
            }
            else
            {
              v35 = v12 * v9.cx / v11;
              *((_DWORD *)v8 + 44) = v9.cx;
              v33 = (cy - v35) >> 1;
              *((_DWORD *)v8 + 45) = v33 + v35;
              v32 = 0;
            }
            v36 = (unsigned int *)((char *)v8 + 172);
            goto LABEL_63;
          }
          v32 = (v9.cx - v11) >> 1;
          v33 = (v38.cy - v12) >> 1;
          *((_DWORD *)v8 + 44) = v32 + v11;
          *((_DWORD *)v8 + 45) = v33 + v12;
LABEL_62:
          v36 = (unsigned int *)((char *)v8 + 172);
LABEL_63:
          *((_DWORD *)v8 + 42) = v32;
          *v36 = v33;
LABEL_26:
          v4 = v40;
          goto LABEL_27;
        case 3:
          break;
        case 4:
          goto LABEL_54;
        default:
          if ( v18 != 5 )
          {
            v29 = v18;
            WdLogSingleEntry1(1LL, v18);
            WdLogGlobalForLineNumber = 146;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"Unknown scaling type 0x%lx",
              v29,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          WdLogSingleEntry1(1LL, (int)*v17);
          v37 = (int)*v17;
          WdLogGlobalForLineNumber = 4037;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Failed to set clipbox with scaling intent 0x%lx, going to force ",
            v37,
            0LL,
            0LL,
            0LL,
            0LL);
          DxgkGetAdapterDefaultScaling((struct _LUID *)v8 + 2, (int *)v8 + 35);
          v30 = (unsigned int)ConvertDmmToDisplayConfigScaling(*v17);
          v31 = CalculateScaling(v30, &v38, &v41, (struct _RECTL *)((char *)v8 + 168));
          *((_DWORD *)v8 + 65) |= 0x40u;
          if ( !v31 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 4043;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bRet", 4043LL, 0LL, 0LL, 0LL, 0LL);
          }
          goto LABEL_26;
      }
      *((_DWORD *)v8 + 45) = cy;
      v33 = 0;
      *((_DWORD *)v8 + 44) = v9.cx;
      v32 = 0;
      goto LABEL_62;
    }
    if ( (v16 & 0x100) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4003;
    }
LABEL_25:
    *((_DWORD *)v8 + 65) |= 1u;
    v20 = *((_DWORD *)v8 + 24);
    *((_QWORD *)v8 + 21) = 0LL;
    *((_DWORD *)v8 + 44) = v20;
    *((_DWORD *)v8 + 45) = *((_DWORD *)v8 + 25);
LABEL_27:
    *(_QWORD *)v8 |= 0x800000uLL;
    v21 = *((_DWORD *)v8 + 43);
    if ( v21 < 0 || (v25 = *((_DWORD *)v8 + 42), v25 < 0) || *((_DWORD *)v8 + 44) <= v25 || *((_DWORD *)v8 + 45) <= v21 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4063;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pPathDescriptor->DwmClipBox.top >= 0) && (pPathDescriptor->DwmClipBox.left >= 0) && (pPathDescriptor->DwmClipBo"
         "x.right > pPathDescriptor->DwmClipBox.left) && (pPathDescriptor->DwmClipBox.bottom > pPathDescriptor->DwmClipBox.top)",
        4063LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    goto LABEL_29;
  }
  WdLogSingleEntry3(2LL, v3, *((unsigned int *)v8 + 6), *((unsigned int *)v8 + 7));
  result = 3221225485LL;
  WdLogGlobalForLineNumber = 3986;
  return result;
}
