/*
 * XREFs of NtGdiPolyTextOutW
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepPolyTextOutW@@YAHAEAVXDCOBJ@@PEAUtagPOLYTEXTW@@IKW4EntryPoint@RFONTOBJ@@@Z
 *     memmove
 */

__int64 __fastcall NtGdiPolyTextOutW(__int64 a1, char *a2, unsigned int a3, unsigned int a4)
{
  unsigned int v6; // edi
  unsigned int v7; // r14d
  char *v8; // r15
  __int64 v9; // rcx
  unsigned __int64 *v10; // r13
  unsigned int i; // edx
  __int64 v12; // rax
  unsigned __int64 v13; // r9
  unsigned int v14; // ecx
  int v15; // ecx
  unsigned int v16; // eax
  size_t v17; // rbx
  __int64 v18; // rcx
  char *v19; // r9
  unsigned int j; // ebx
  __int64 v21; // r8
  int v22; // edx
  char *v23; // r10
  __int64 v24; // rdx
  unsigned int v25; // r11d
  char *v26; // r12
  unsigned int k; // ebx
  __int64 v28; // rdx
  char *v29; // rdx
  __int64 v30; // rax
  char *v31; // r12
  char *v32; // rax
  __int64 SessionState; // rax
  char *v35; // [rsp+40h] [rbp-118h]
  char *v36; // [rsp+50h] [rbp-108h]
  _BYTE v37[64]; // [rsp+70h] [rbp-E8h] BYREF
  _QWORD v38[21]; // [rsp+B0h] [rbp-A8h] BYREF

  v6 = 1;
  v7 = 56 * a3;
  v8 = 0LL;
  if ( a3 > 0xB2924 )
  {
    v6 = 0;
    v10 = (unsigned __int64 *)MmUserProbeAddress;
    goto LABEL_28;
  }
  v9 = 56LL * a3;
  if ( !v9 )
  {
    goto LABEL_8;
  }
  if ( ((unsigned __int8)a2 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v10 = (unsigned __int64 *)MmUserProbeAddress;
  if ( (unsigned __int64)&a2[v9] > MmUserProbeAddress || &a2[v9] < a2 )
  {
    v6 = 1;
    v7 = 56 * a3;
LABEL_8:
    v10 = (unsigned __int64 *)MmUserProbeAddress;
  }
  for ( i = 0; i < a3; ++i )
  {
    v12 = 56LL * i;
    v13 = *(int *)&a2[v12 + 8];
    v14 = v7;
    v7 += 2 * v13;
    if ( v13 > 0x1388000 || v7 < v14 )
    {
      goto LABEL_25;
    }
    if ( *(_QWORD *)&a2[v12 + 48] )
    {
      v15 = 4 * v13;
      if ( (*(_DWORD *)&a2[v12 + 24] & 0x2000) != 0 )
      {
        if ( (unsigned int)(2 * v13) > 0x9C4000 )
        {
          v6 = 0;
        }
        v15 = 8 * v13;
      }
      else if ( v13 > 0x9C4000 )
      {
        v6 = 0;
      }
      v16 = v7;
      v7 += v15;
      if ( !v6 || v7 < v16 )
      {
        goto LABEL_25;
      }
    }
    if ( (_DWORD)v13 && !*(_QWORD *)&a2[56 * i + 16] )
    {
LABEL_25:
      v6 = 0;
      break;
    }
  }
LABEL_28:
  if ( v6 && v7 )
  {
    if ( v7 <= 0x2710000 )
    {
      v8 = (char *)AllocFreeTmpBuffer(v7);
      v10 = (unsigned __int64 *)MmUserProbeAddress;
    }
    if ( v8 )
    {
      v17 = 56LL * a3;
      memmove(v8, a2, v17);
      v19 = &v8[v17];
      v35 = &v8[v17];
      v36 = &v8[v7];
      for ( j = 0; j < a3; ++j )
      {
        v21 = 56LL * j;
        v22 = *(_DWORD *)&v8[v21 + 8];
        if ( v22 )
        {
          v23 = *(char **)&v8[v21 + 48];
          if ( v23 )
          {
            v24 = (unsigned int)(4 * v22);
            v18 = 56LL * j;
            v25 = *(_DWORD *)&v8[v18 + 8];
            if ( (*(_DWORD *)&v8[v21 + 24] & 0x2000) != 0 )
            {
              if ( v25 > 0x4E2000 )
              {
                v6 = 0;
              }
              v24 = (unsigned int)(2 * v24);
            }
            else if ( v25 > 0x9C4000 )
            {
              v6 = 0;
            }
            v26 = &v19[v24];
            if ( !v6 || v26 < v19 || v26 > v36 )
            {
LABEL_63:
              v6 = 0;
              goto LABEL_64;
            }
            if ( &v23[v24] < v23 || (unsigned __int64)&v23[v24] > *v10 )
            {
              *(_BYTE *)*v10 = 0;
            }
            memmove(v19, v23, (unsigned int)v24);
            v18 = 56LL * j;
            *(_QWORD *)&v8[v18 + 48] = v35;
            v19 = v26;
            v35 = v26;
            v10 = (unsigned __int64 *)MmUserProbeAddress;
          }
        }
      }
      for ( k = 0; k < a3; ++k )
      {
        v28 = 56LL * k;
        v18 = *(unsigned int *)&v8[v28 + 8];
        if ( (_DWORD)v18 )
        {
          v29 = *(char **)&v8[v28 + 16];
          if ( !v29 )
          {
            goto LABEL_63;
          }
          v30 = (unsigned int)(2 * v18);
          v31 = &v19[v30];
          if ( (unsigned int)v18 > 0x1388000 || v31 < v19 || v31 > v36 )
          {
            goto LABEL_63;
          }
          v32 = &v29[v30];
          if ( v32 < v29 || (unsigned __int64)v32 > *v10 )
          {
            *(_BYTE *)*v10 = 0;
          }
          memmove(v19, v29, (unsigned int)(2 * v18));
          v18 = 56LL * k;
          *(_QWORD *)&v8[v18 + 16] = v35;
          v19 = v31;
          v35 = v31;
          v10 = (unsigned __int64 *)MmUserProbeAddress;
        }
      }
LABEL_64:
      if ( v6 )
      {
        SessionState = W32GetSessionState(v18);
        EUDCCountRegion::EUDCCountRegion(
          (EUDCCountRegion *)v37,
          (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
        if ( v37[48] )
        {
          APIDCOBJ::APIDCOBJ((APIDCOBJ *)v38, a1);
          if ( v38[0] )
          {
            v6 = GrepPolyTextOutW((struct XDCOBJ *)v38, (__int64)v8, a3, a4);
          }
          else
          {
            EngSetLastError(6u);
            v6 = 0;
          }
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v38);
        }
        else
        {
          EngSetLastError(0x15u);
          v6 = 0;
        }
        EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v37);
      }
      FreeTmpBuffer((__int64)v8);
    }
    else
    {
      return 0;
    }
  }
  return v6;
}
