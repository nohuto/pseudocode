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

void __fastcall RGNOBJ::UpdateUserRgn(RGNOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v5; // rbx
  __int64 v6; // r9
  unsigned int v7; // eax
  __int64 v8; // r10
  __int64 v9; // r15
  unsigned int v10; // r14d
  unsigned int v11; // r11d
  unsigned int v12; // r8d
  char v13; // cl
  bool v14; // zf
  __int64 v15; // rcx
  __int64 v16; // r10
  __int64 v17; // r15
  unsigned int v18; // r11d
  unsigned int v19; // edx
  unsigned int v20; // r8d
  char v21; // cl
  __int64 v22; // r14
  __int64 v23; // r10
  __int64 v24; // r12
  unsigned int v25; // r15d
  unsigned int v26; // r11d
  unsigned int v27; // r8d
  char v28; // cl
  __int64 v29; // rcx
  __int64 v30; // r8
  unsigned int v31; // edx
  __int64 v32; // rcx
  unsigned int v33; // r9d
  __int64 v34; // r10
  _DWORD *v35; // rdx
  __int64 v36; // r14
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // r14
  __int64 v41; // r14
  __int64 v42; // [rsp+40h] [rbp-28h]

  v5 = *(_DWORD **)this;
  if ( *(_QWORD *)this )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88) + 5672LL);
    v7 = (unsigned __int16)*v5 | (*v5 >> 8) & 0xFF0000;
    if ( v7 >= 0x10000 )
    {
      if ( *(_DWORD *)v6 <= 0x10000u )
      {
        v7 = (unsigned __int16)*v5;
      }
      else
      {
        v8 = *(_QWORD *)(v6 + 16);
        v9 = 0LL;
        v10 = 0;
        v11 = *(_DWORD *)(v8 + 2056);
        if ( (unsigned __int16)*v5 >= v11 + ((*(unsigned __int16 *)(v8 + 2) + 0xFFFF) << 16) )
        {
          v13 = 0;
        }
        else
        {
          if ( (unsigned __int16)*v5 >= v11 )
          {
            v12 = (((unsigned __int16)*v5 - v11) >> 16) + 1;
          }
          else
          {
            v12 = 0;
          }
          v9 = *(_QWORD *)(v8 + 8LL * v12 + 8);
          if ( v12 )
          {
            v10 = (unsigned __int16)*v5 + ((1 - v12) << 16) - v11;
          }
          else
          {
            v10 = (unsigned __int16)*v5;
          }
          v13 = 1;
        }
        v14 = v13 == 0;
        v15 = 0LL;
        if ( !v14 && v10 < *(_DWORD *)(v9 + 20) )
        {
          v15 = *(_QWORD *)v9 + 24LL * v10;
        }
        if ( *(unsigned __int8 *)(v15 + 13) == HIWORD(v7) )
        {
          v7 = (unsigned __int16)*v5;
        }
      }
    }
    v16 = *(_QWORD *)(v6 + 16);
    v17 = 0LL;
    v18 = 0;
    v19 = *(_DWORD *)(v16 + 2056);
    if ( v7 >= v19 + ((*(unsigned __int16 *)(v16 + 2) + 0xFFFF) << 16) )
    {
      v21 = 0;
    }
    else
    {
      if ( v7 >= v19 )
      {
        v20 = ((v7 - v19) >> 16) + 1;
      }
      else
      {
        v20 = 0;
      }
      v17 = *(_QWORD *)(v16 + 8LL * v20 + 8);
      if ( v20 )
      {
        v18 = v7 + ((1 - v20) << 16) - v19;
      }
      else
      {
        v18 = v7;
      }
      v21 = 1;
    }
    v22 = 0LL;
    if ( v21
      && v18 < *(_DWORD *)(v17 + 20)
      && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v17 + 24) + 8LL * (v18 >> 8)) + 16LL * (unsigned __int8)v18 + 8) )
    {
      v22 = *(_QWORD *)v17 + 24LL * v18;
    }
    if ( v7 >= 0x10000 )
    {
      if ( *(_DWORD *)v6 <= 0x10000u )
      {
        v7 = (unsigned __int16)*v5;
      }
      else
      {
        v23 = *(_QWORD *)(v6 + 16);
        v24 = 0LL;
        v25 = 0;
        v26 = *(_DWORD *)(v23 + 2056);
        if ( (unsigned __int16)*v5 >= v26 + ((*(unsigned __int16 *)(v23 + 2) + 0xFFFF) << 16) )
        {
          v28 = 0;
        }
        else
        {
          if ( (unsigned __int16)*v5 >= v26 )
          {
            v27 = (((unsigned __int16)*v5 - v26) >> 16) + 1;
          }
          else
          {
            v27 = 0;
          }
          v24 = *(_QWORD *)(v23 + 8LL * v27 + 8);
          if ( v27 )
          {
            v25 = (unsigned __int16)*v5 + ((1 - v27) << 16) - v26;
          }
          else
          {
            v25 = (unsigned __int16)*v5;
          }
          v28 = 1;
        }
        v14 = v28 == 0;
        v29 = 0LL;
        if ( !v14 && v25 < *(_DWORD *)(v24 + 20) )
        {
          v29 = *(_QWORD *)v24 + 24LL * v25;
        }
        if ( *(unsigned __int8 *)(v29 + 13) == HIWORD(v7) )
        {
          v7 = (unsigned __int16)*v5;
        }
      }
    }
    v30 = *(_QWORD *)(v6 + 16);
    v31 = *(_DWORD *)(v30 + 2056);
    v32 = v31 + ((*(unsigned __int16 *)(v30 + 2) + 0xFFFF) << 16);
    if ( v7 >= (unsigned int)v32 )
    {
      goto LABEL_70;
    }
    if ( v7 >= v31 )
    {
      v33 = ((v7 - v31) >> 16) + 1;
    }
    else
    {
      v33 = 0;
    }
    v32 = v33;
    v34 = *(_QWORD *)(v30 + 8LL * v33 + 8);
    if ( v33 )
    {
      v7 += ((1 - v33) << 16) - v31;
    }
    if ( v7 >= *(_DWORD *)(v34 + 20) )
    {
LABEL_70:
      v35 = 0LL;
    }
    else
    {
      v32 = 2LL * (unsigned __int8)v7;
      v35 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v34 + 24) + 8LL * (v7 >> 8)) + 16LL * (unsigned __int8)v7 + 8);
    }
    if ( v35 != v5 )
    {
      v22 = 0LL;
    }
    v36 = *(_QWORD *)(v22 + 16);
    if ( v36 )
    {
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v32);
      v38 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
      {
        v38 = 0LL;
      }
      if ( !v38 )
      {
        LODWORD(v42) = 0;
        DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v42);
        return;
      }
      if ( PsGetProcessWow64Process(*v38) )
      {
        v39 = *((unsigned int *)v38 + 70);
        v40 = (unsigned int)__ROR4__(v36, 32 - (v38[35] & 0x1F));
      }
      else
      {
        if ( (*((_DWORD *)v38 + 69) & 0x20) != 0 )
        {
          v41 = __ROR8__(v36, 64 - ((_BYTE)v38[35] & 0x3Fu)) ^ *((unsigned int *)v38 + 70);
LABEL_50:
          if ( v41 )
          {
            if ( (*(_DWORD *)v41 & 0x10) != 0 )
            {
              *(_DWORD *)(v41 + 4) = RGNOBJ::iComplexity(this);
              *(_OWORD *)(v41 + 8) = *(_OWORD *)(*(_QWORD *)this + 52LL);
            }
          }
          return;
        }
        v39 = v38[35];
        v40 = __ROR8__(v36, 64 - ((_BYTE)v38[35] & 0x3Fu));
      }
      v41 = v39 ^ v40;
      goto LABEL_50;
    }
  }
}
