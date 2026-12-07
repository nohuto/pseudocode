/*
 * XREFs of ?bInit@PFEMEMOBJ@@QEAAHPEAVPFF@@KPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@2HPEAU_UNIVERSAL_FONT_ID@@H@Z
 * Callers:
 *     ?bAddEntry@PFFMEMOBJ@@QEAAHKPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@1PEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 * Callees:
 *     ?bComputeGISET@@YAHPEAU_IFIMETRICS@@PEAVPFE@@PEAPEAU_GISET@@@Z
 *     ?cCapString@@YAJPEAGPEBGH@Z
 *     ?dpNtmi@PFEOBJ@@QEAAKXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?HasValidAxesList@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?lfOrientation@IFIOBJ@@QEAAJXZ
 *     __security_check_cookie
 *     IsAnyCharsetDbcs
 */

__int64 __fastcall PFEMEMOBJ::bInit(
        PFEMEMOBJ *this,
        struct PFF *a2,
        int a3,
        struct _FD_GLYPHSET *a4,
        unsigned __int64 a5,
        struct _IFIMETRICS *a6,
        unsigned __int64 a7,
        int a8,
        struct _UNIVERSAL_FONT_ID *a9,
        int a10)
{
  __int64 v12; // r12
  __int64 v13; // r10
  __int64 v14; // rax
  int v15; // ecx
  int v16; // ecx
  _WORD *v17; // rcx
  const wchar_t *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r13
  int v22; // eax
  __int64 v23; // r14
  int v24; // eax
  __int64 v25; // rdx
  int v26; // ebx
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rsi
  unsigned __int16 v29; // r8
  unsigned __int16 *v30; // rcx
  unsigned __int16 v31; // dx
  __int64 v35; // [rsp+38h] [rbp-89h] BYREF
  _OWORD v36[2]; // [rsp+48h] [rbp-79h] BYREF
  unsigned __int16 v37[32]; // [rsp+68h] [rbp-59h] BYREF
  char v38; // [rsp+A9h] [rbp-18h] BYREF

  if ( a6->fwdWinAscender + a6->fwdWinDescender == 0 || a6->fwdUnitsPerEm == 0 )
  {
    return 0LL;
  }
  **(_QWORD **)this = a2;
  *(_DWORD *)(*(_QWORD *)this + 8LL) = a3;
  *(_QWORD *)(*(_QWORD *)this + 16LL) = a4;
  *(_QWORD *)(*(_QWORD *)this + 24LL) = a5;
  *(_QWORD *)(*(_QWORD *)this + 32LL) = a6;
  *(_QWORD *)(*(_QWORD *)this + 40LL) = a7;
  *(_QWORD *)(*(_QWORD *)this + 48LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 56LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 64LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 12LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 92LL) = 0;
  *(_QWORD *)(*(_QWORD *)this + 96LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 136LL) = 0;
  v12 = *(_QWORD *)(*(_QWORD *)this + 32LL);
  v35 = v12;
  if ( (unsigned int)IsAnyCharsetDbcs(v12) )
  {
    *(_DWORD *)(v13 + 12) |= 0x80u;
    v13 = *(_QWORD *)this;
  }
  if ( *(_WORD *)(*(int *)(v12 + 8) + v12) == 64 )
  {
    *(_DWORD *)(v13 + 12) |= 0x100u;
  }
  *(_DWORD *)(*(_QWORD *)this + 128LL) = (PFEOBJ::dpNtmi(this) + 119) & 0xFFFFFFFC;
  if ( (a6->flInfo & 0x4000) != 0 && HasValidAxesList(a6) )
  {
    *(_DWORD *)(*(_QWORD *)this + 128LL) += 40 * *(ULONG *)((char *)&a6->cjIfiExtra + a6[1].dpwszFaceName);
  }
  if ( a8 )
  {
    *(_DWORD *)(*(_QWORD *)this + 12LL) |= 1u;
  }
  else
  {
    v14 = *((_QWORD *)a2 + 26);
    if ( v14 && !*(_QWORD *)(*(_QWORD *)v14 + 80LL) )
    {
      v15 = *(_DWORD *)(*(_QWORD *)this + 12LL);
      if ( (*((_DWORD *)a2 + 13) & 0x10) != 0 )
      {
        v16 = v15 | 0x40;
      }
      else
      {
        v16 = v15 | 4;
      }
      *(_DWORD *)(*(_QWORD *)this + 12LL) = v16;
      *(_DWORD *)(*(_QWORD *)this + 92LL) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
      *(_QWORD *)(*(_QWORD *)this + 96LL) = GreGetCurrentThread();
    }
  }
  if ( a9 )
  {
    *(_DWORD *)(*(_QWORD *)this + 12LL) |= 0x20u;
  }
  if ( a10 )
  {
    *(_DWORD *)(*(_QWORD *)this + 12LL) |= 8u;
  }
  v17 = (_WORD *)(v12 + *(int *)(v12 + 16));
  v18 = v17 + 1;
  if ( *v17 != 64 )
  {
    v18 = (const wchar_t *)(v12 + *(int *)(v12 + 16));
  }
  if ( !_wcsicmp(v18, L"SYSTEM")
    || !_wcsicmp(v18, L"FIXEDSYS")
    || !_wcsicmp(v18, L"TERMINAL")
    || !_wcsicmp(v18, L"SMALL FONTS") && *(_BYTE *)(v12 + 44) == 0x80 )
  {
    *(_DWORD *)(*(_QWORD *)this + 12LL) |= 0x10u;
  }
  *(_QWORD *)(*(_QWORD *)this + 112LL) = 0LL;
  *(_WORD *)(*(_QWORD *)this + 104LL) = 1;
  *(_WORD *)(*(_QWORD *)this + 106LL) = 0;
  v21 = *(_QWORD *)(W32GetSessionState(v20, v19) + 96);
  *(_DWORD *)(*(_QWORD *)this + 80LL) = _InterlockedIncrement((volatile signed __int32 *)(v21 + 20388));
  v22 = IFIOBJ::lfOrientation((IFIOBJ *)&v35);
  v23 = v35;
  *(_DWORD *)(*(_QWORD *)this + 68LL) = v22;
  if ( *(_DWORD *)(v23 + 4) < 4u )
  {
    goto LABEL_32;
  }
  v24 = *(_DWORD *)(v23 + 192);
  if ( v24 )
  {
    *(_DWORD *)(*(_QWORD *)this + 88LL) = v24;
    *(_DWORD *)(*(_QWORD *)this + 84LL) = 1;
  }
  else
  {
LABEL_32:
    *(_DWORD *)(*(_QWORD *)this + 84LL) = *((_DWORD *)a2 + 36);
    *(_DWORD *)(*(_QWORD *)this + 88LL) = a3;
    if ( a9 )
    {
      *(_DWORD *)(*(_QWORD *)this + 88LL) += (*((_DWORD *)a9 + 1) - 1) & 0xFFFFFFFE;
    }
  }
  v25 = *(_QWORD *)this;
  memset(v36, 0, sizeof(v36));
  PushThreadGuardedObject((__int64)v36, v25, (__int64)vDeletePFE);
  v26 = bComputeGISET(a6, *(struct PFE **)this, (struct _GISET **)(*(_QWORD *)this + 72LL));
  PopThreadGuardedObject((__int64)v36);
  if ( !v26 )
  {
    return 0LL;
  }
  *(_DWORD *)(*(_QWORD *)this + 132LL) = 0;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 32LL) + 40LL) )
  {
    v27 = *(_QWORD *)(v21 + 19680);
    v28 = v27 + 196LL * *(unsigned int *)(v21 + 19696);
    cCapString(v37, (WCHAR *)(v23 + *(int *)(v12 + 8)), 32);
    if ( v27 < v28 )
    {
      v29 = v37[0];
      do
      {
        if ( !(*(_BYTE *)(v27 + 129) | *(_BYTE *)(v27 + 195)) )
        {
          v30 = v37;
          if ( v29 == *(_WORD *)(v27 + 130) )
          {
            v31 = v29;
            while ( v31 )
            {
              v31 = *++v30;
              if ( *v30 != *(unsigned __int16 *)((char *)v30 + v27 - (_QWORD)&v38 + 195) )
              {
                goto LABEL_45;
              }
            }
            *(_BYTE *)((unsigned int)(*(_DWORD *)(*(_QWORD *)this + 132LL))++ + *(_QWORD *)this + 140LL) = -47 * ((__int64)(v27 - *(_QWORD *)(v21 + 19680)) >> 2);
            v29 = v37[0];
          }
        }
LABEL_45:
        v27 += 196LL;
      }
      while ( v27 < v28 );
    }
  }
  return 1LL;
}
