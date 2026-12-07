/*
 * XREFs of ?GrepGetStringBitmapW@@YAIAEAVUDCOBJ@@PEAGIPEAUSTRINGBITMAP@@IW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiGetStringBitmapW
 * Callees:
 *     ??1ESTROBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?ptlBaseLineAdjustSet@ESTROBJ@@QEAAXAEAU_POINTL@@@Z
 *     ?vFontSet@ESTROBJ@@QEAAXJ@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?vInitSimple@ESTROBJ@@QEAAXPEBGJAEAVUDCOBJ@@AEAVRFONTOBJ@@JJPEAX@Z
 *     __security_check_cookie
 *     Feature_2362679608__private_IsEnabledDeviceUsageNoInline
 *     Feature_2478996795__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     vStringBitmapTextOut
 */

__int64 __fastcall GrepGetStringBitmapW(__int64 *a1, char *a2, __int64 a3, unsigned int *a4, unsigned int a5)
{
  __int64 v8; // rax
  LONG v9; // ecx
  int v10; // r8d
  unsigned int v11; // r14d
  unsigned int v12; // r12d
  int v13; // edi
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // r14
  unsigned int v18; // r15d
  unsigned __int64 v19; // rsi
  unsigned int v20; // edi
  unsigned int v21; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  size_t v23; // r8
  bool v24; // zf
  int v25; // esi
  _DWORD *v26; // rbx
  int v27; // r8d
  int v28; // ecx
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  struct _POINTL v30; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD *v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  int v34; // [rsp+68h] [rbp-98h]
  STROBJ v35; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v36; // [rsp+A8h] [rbp-58h]
  __int64 v37; // [rsp+B0h] [rbp-50h]
  int *v38; // [rsp+140h] [rbp+40h]
  int v39; // [rsp+158h] [rbp+58h]

  DC::QuickInitXform(*a1, (__int64)&v32, 516LL);
  if ( (*(_BYTE *)(v32 + 32) & 0x43) != 0x43 )
  {
    return 0LL;
  }
  v8 = *a1;
  v30.x = 27;
  v9 = *(unsigned __int16 *)(v8 + 12);
  v29 = 0LL;
  v30.y = v9;
  RFONTOBJ::vInit((RFONTOBJ *)&v29, (struct UDCOBJ *)a1, 0, 2u, (const struct RFONTOBJ::Tag *)&v30);
  if ( !v29 || (*(_DWORD *)(v29 + 88) & 2) != 0 || (v10 = *(_DWORD *)(v29 + 388), v10 | *(_DWORD *)(*a1 + 1756)) )
  {
LABEL_9:
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v29);
    return 0LL;
  }
  v39 = 0;
  ESTROBJ::vInitSimple((ESTROBJ *)&v35, a2, v10, (struct UDCOBJ *)a1, (struct RFONTOBJ *)&v29);
  if ( (v39 & 4) == 0 )
  {
    goto LABEL_40;
  }
  v11 = v35.rclBkGround.right - v35.rclBkGround.left;
  v12 = v35.rclBkGround.bottom - v35.rclBkGround.top;
  v13 = *(int *)(*(_QWORD *)(v37 + 8) + 16LL) >> 4;
  v14 = *(_QWORD *)(v37 + 24LL * (v35.cGlyphs - 1) + 8);
  v15 = (*(_DWORD *)(v14 + 12) - *(_DWORD *)(v14 + 20)) >> 4;
  if ( (unsigned int)Feature_2478996795__private_IsEnabledDeviceUsageNoInline() )
  {
    v16 = v11 + v13 + (__int64)v15;
    if ( (unsigned __int64)(v16 - 1) > 0xFFFFFFF7 )
    {
      v34 = 0;
      v33 = 0x103C3AEA3LL;
      RtlLogUnexpectedCodepath((__int64)&v33);
      ESTROBJ::~ESTROBJ((ESTROBJ *)&v35);
      goto LABEL_9;
    }
  }
  else
  {
    LODWORD(v16) = v15 + v13 + v11;
  }
  v18 = (unsigned int)(v16 + 7) >> 3;
  LODWORD(v19) = 0;
  if ( (unsigned int)Feature_2362679608__private_IsEnabledDeviceUsageNoInline() )
  {
    v19 = v12 * (unsigned __int64)v18;
    if ( v19 <= 0xFFFFFFFF )
    {
      v20 = v19 + 8;
      if ( (int)v19 + 8 >= (unsigned int)v19 )
      {
        v21 = v18 * v12;
        goto LABEL_17;
      }
    }
LABEL_40:
    v20 = 0;
    goto LABEL_41;
  }
  v21 = v12 * v18;
  v20 = v12 * v18 + 8;
LABEL_17:
  if ( a5 >= v20 )
  {
    IsEnabledDeviceUsageNoInline = Feature_2362679608__private_IsEnabledDeviceUsageNoInline();
    v23 = (unsigned int)v19;
    if ( !IsEnabledDeviceUsageNoInline )
    {
      v23 = v21;
    }
    memset_0(a4 + 2, 0, v23);
    *a4 = v16;
    v24 = (v39 & 0x1400) == 0;
    v25 = 0;
    a4[1] = v12;
    v26 = 0LL;
    v30 = 0LL;
    if ( !v24 )
    {
      v25 = *v38;
      if ( *v38 )
      {
        if ( *v38 == 1 )
        {
          v26 = *(_DWORD **)(v29 + 728);
        }
        else if ( *v38 == 2 )
        {
          v26 = *(_DWORD **)(v29 + 736);
        }
        else
        {
          v26 = *v38 == 3
              ? *(_DWORD **)(v29 + 744)
              : *(_DWORD **)(*(_QWORD *)(v29 + 752) + 8LL * (unsigned int)(v25 - 4));
        }
        if ( v26 )
        {
          v27 = *(_DWORD *)(v29 + 308);
          v28 = v26[78];
          if ( v27 < v26[77] - v28 )
          {
            v28 = v26[77] - v27;
          }
          v30.y = v28 >> 4;
          if ( v28 >> 4 )
          {
            v35.pgp = 0LL;
          }
          v33 = 0LL;
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v33);
        }
      }
    }
    ESTROBJ::vFontSet((ESTROBJ *)&v35, v25);
    v31 = v26;
    if ( v26 )
    {
      if ( (v26[22] & 2) != 0 )
      {
        v31 = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v31);
        v20 = 0;
        goto LABEL_41;
      }
      v36 = &v31;
    }
    ESTROBJ::ptlBaseLineAdjustSet((ESTROBJ *)&v35, &v30);
    vStringBitmapTextOut(&v35, a4, v18);
    v31 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v31);
  }
LABEL_41:
  ESTROBJ::~ESTROBJ((ESTROBJ *)&v35);
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v29);
  return v20;
}
