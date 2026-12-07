/*
 * XREFs of ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 * Callers:
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     bDeleteRegion
 *     GreCombineRgn
 *     GreCopyVisRgn
 *     GreEqualRgn
 *     GreGetRegionData
 *     GreGetRgnBox
 *     GreIsValidRegion
 *     GreOffsetRgn
 *     GrePtInRegion
 *     GreRectInRegion
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetRectRgn
 *     NtGdiDeleteObjectApp
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 */

void __fastcall RGNOBJ::UpdateUserRgn(RGNOBJ *this)
{
  _DWORD *v2; // rbx
  __int64 v3; // r9
  unsigned int v4; // eax
  __int64 v5; // r10
  __int64 v6; // r15
  unsigned int v7; // r14d
  unsigned int v8; // r11d
  unsigned int v9; // r8d
  char v10; // cl
  bool v11; // zf
  __int64 v12; // rcx
  __int64 v13; // r10
  __int64 v14; // r15
  unsigned int v15; // r11d
  unsigned int v16; // edx
  unsigned int v17; // r8d
  char v18; // cl
  __int64 v19; // r14
  __int64 v20; // r10
  __int64 v21; // r12
  unsigned int v22; // r15d
  unsigned int v23; // r11d
  unsigned int v24; // r8d
  char v25; // cl
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int v28; // edx
  __int64 v29; // rcx
  unsigned int v30; // r9d
  __int64 v31; // r10
  _DWORD *v32; // rdx
  __int64 v33; // r14
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // r14
  __int64 v38; // r14
  __int64 v39; // [rsp+40h] [rbp-28h]

  v2 = *(_DWORD **)this;
  if ( *(_QWORD *)this )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(this) + 88) + 5672LL);
    v4 = (unsigned __int16)*v2 | (*v2 >> 8) & 0xFF0000;
    if ( v4 >= 0x10000 )
    {
      if ( *(_DWORD *)v3 <= 0x10000u )
      {
        v4 = (unsigned __int16)*v2;
      }
      else
      {
        v5 = *(_QWORD *)(v3 + 16);
        v6 = 0LL;
        v7 = 0;
        v8 = *(_DWORD *)(v5 + 2056);
        if ( (unsigned __int16)*v2 >= v8 + ((*(unsigned __int16 *)(v5 + 2) + 0xFFFF) << 16) )
        {
          v10 = 0;
        }
        else
        {
          if ( (unsigned __int16)*v2 >= v8 )
          {
            v9 = (((unsigned __int16)*v2 - v8) >> 16) + 1;
          }
          else
          {
            v9 = 0;
          }
          v6 = *(_QWORD *)(v5 + 8LL * v9 + 8);
          if ( v9 )
          {
            v7 = (unsigned __int16)*v2 + ((1 - v9) << 16) - v8;
          }
          else
          {
            v7 = (unsigned __int16)*v2;
          }
          v10 = 1;
        }
        v11 = v10 == 0;
        v12 = 0LL;
        if ( !v11 && v7 < *(_DWORD *)(v6 + 20) )
        {
          v12 = *(_QWORD *)v6 + 24LL * v7;
        }
        if ( *(unsigned __int8 *)(v12 + 13) == HIWORD(v4) )
        {
          v4 = (unsigned __int16)*v2;
        }
      }
    }
    v13 = *(_QWORD *)(v3 + 16);
    v14 = 0LL;
    v15 = 0;
    v16 = *(_DWORD *)(v13 + 2056);
    if ( v4 >= v16 + ((*(unsigned __int16 *)(v13 + 2) + 0xFFFF) << 16) )
    {
      v18 = 0;
    }
    else
    {
      if ( v4 >= v16 )
      {
        v17 = ((v4 - v16) >> 16) + 1;
      }
      else
      {
        v17 = 0;
      }
      v14 = *(_QWORD *)(v13 + 8LL * v17 + 8);
      if ( v17 )
      {
        v15 = v4 + ((1 - v17) << 16) - v16;
      }
      else
      {
        v15 = v4;
      }
      v18 = 1;
    }
    v19 = 0LL;
    if ( v18
      && v15 < *(_DWORD *)(v14 + 20)
      && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v14 + 24) + 8LL * (v15 >> 8)) + 16LL * (unsigned __int8)v15 + 8) )
    {
      v19 = *(_QWORD *)v14 + 24LL * v15;
    }
    if ( v4 >= 0x10000 )
    {
      if ( *(_DWORD *)v3 <= 0x10000u )
      {
        v4 = (unsigned __int16)*v2;
      }
      else
      {
        v20 = *(_QWORD *)(v3 + 16);
        v21 = 0LL;
        v22 = 0;
        v23 = *(_DWORD *)(v20 + 2056);
        if ( (unsigned __int16)*v2 >= v23 + ((*(unsigned __int16 *)(v20 + 2) + 0xFFFF) << 16) )
        {
          v25 = 0;
        }
        else
        {
          if ( (unsigned __int16)*v2 >= v23 )
          {
            v24 = (((unsigned __int16)*v2 - v23) >> 16) + 1;
          }
          else
          {
            v24 = 0;
          }
          v21 = *(_QWORD *)(v20 + 8LL * v24 + 8);
          if ( v24 )
          {
            v22 = (unsigned __int16)*v2 + ((1 - v24) << 16) - v23;
          }
          else
          {
            v22 = (unsigned __int16)*v2;
          }
          v25 = 1;
        }
        v11 = v25 == 0;
        v26 = 0LL;
        if ( !v11 && v22 < *(_DWORD *)(v21 + 20) )
        {
          v26 = *(_QWORD *)v21 + 24LL * v22;
        }
        if ( *(unsigned __int8 *)(v26 + 13) == HIWORD(v4) )
        {
          v4 = (unsigned __int16)*v2;
        }
      }
    }
    v27 = *(_QWORD *)(v3 + 16);
    v28 = *(_DWORD *)(v27 + 2056);
    v29 = v28 + ((*(unsigned __int16 *)(v27 + 2) + 0xFFFF) << 16);
    if ( v4 >= (unsigned int)v29 )
    {
      goto LABEL_70;
    }
    if ( v4 >= v28 )
    {
      v30 = ((v4 - v28) >> 16) + 1;
    }
    else
    {
      v30 = 0;
    }
    v29 = v30;
    v31 = *(_QWORD *)(v27 + 8LL * v30 + 8);
    if ( v30 )
    {
      v4 += ((1 - v30) << 16) - v28;
    }
    if ( v4 >= *(_DWORD *)(v31 + 20) )
    {
LABEL_70:
      v32 = 0LL;
    }
    else
    {
      v29 = 2LL * (unsigned __int8)v4;
      v32 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v31 + 24) + 8LL * (v4 >> 8)) + 16LL * (unsigned __int8)v4 + 8);
    }
    if ( v32 != v2 )
    {
      v19 = 0LL;
    }
    v33 = *(_QWORD *)(v19 + 16);
    if ( v33 )
    {
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v29);
      v35 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
      {
        v35 = 0LL;
      }
      if ( !v35 )
      {
        LODWORD(v39) = 0;
        DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v39);
        return;
      }
      if ( PsGetProcessWow64Process(*v35) )
      {
        v36 = *((unsigned int *)v35 + 70);
        v37 = (unsigned int)__ROR4__(v33, 32 - (v35[35] & 0x1F));
      }
      else
      {
        if ( (*((_DWORD *)v35 + 69) & 0x20) != 0 )
        {
          v38 = __ROR8__(v33, 64 - ((_BYTE)v35[35] & 0x3Fu)) ^ *((unsigned int *)v35 + 70);
LABEL_50:
          if ( v38 )
          {
            if ( (*(_DWORD *)v38 & 0x10) != 0 )
            {
              *(_DWORD *)(v38 + 4) = RGNOBJ::iComplexity(this);
              *(_OWORD *)(v38 + 8) = *(_OWORD *)(*(_QWORD *)this + 52LL);
            }
          }
          return;
        }
        v36 = v35[35];
        v37 = __ROR8__(v33, 64 - ((_BYTE)v35[35] & 0x3Fu));
      }
      v38 = v36 ^ v37;
      goto LABEL_50;
    }
  }
}
