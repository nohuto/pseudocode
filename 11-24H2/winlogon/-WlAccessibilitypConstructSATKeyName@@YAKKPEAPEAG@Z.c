/*
 * XREFs of ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140005CC0
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140004B60 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x140005B70 (-WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x140005C18 (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140006C84 (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006E760 (-WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 */

__int64 __fastcall WlAccessibilitypConstructSATKeyName(unsigned int Value, unsigned __int16 **a2)
{
  wchar_t *v4; // rax
  __int64 v5; // r8
  wchar_t v6; // cx
  wchar_t *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v12; // rdi
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v14; // r10
  __int64 v15; // rdx
  unsigned __int16 *v16; // rcx
  unsigned __int16 v17; // ax
  unsigned __int16 *v18; // rax
  int v19; // r9d
  unsigned __int16 v20; // cx
  __int64 result; // rax
  __int64 v22; // rcx
  unsigned __int16 *v23; // rax
  __int64 v24; // rdx
  char *v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  signed __int64 v28; // r9
  __int16 v29; // ax
  char *v30; // rax
  __int64 v31; // rcx
  unsigned __int16 *v32; // rax
  __int64 v33; // rdx
  char *v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  signed __int64 v37; // r9
  __int16 v38; // ax
  char *v39; // rax
  wchar_t v40[56]; // [rsp+20h] [rbp-98h] BYREF

  v4 = v40;
  v5 = 50LL;
  do
  {
    if ( v5 == -2147483596 )
      break;
    v6 = *(wchar_t *)((char *)v4 + (char *)L"Session" - (char *)v40);
    if ( !v6 )
      break;
    *v4++ = v6;
    --v5;
  }
  while ( v5 );
  v7 = v4 - 1;
  v8 = -2147024774;
  if ( v5 )
  {
    v7 = v4;
    v8 = 0;
  }
  *v7 = 0;
  if ( v5 )
  {
    v9 = -1LL;
    v10 = -1LL;
    while ( v40[++v10] != 0 )
      ;
    _ultow(Value, &v40[v10], 10);
    do
      ++v9;
    while ( v40[v9] );
    v12 = v9 + 60;
    ProcessHeap = GetProcessHeap();
    v14 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 2 * v12);
    if ( !v14 )
      return 14LL;
    if ( (unsigned __int64)(v12 - 1) > 0x7FFFFFFE )
    {
      v19 = -2147024809;
      if ( v12 )
      {
        *v14 = 0;
        return 87;
      }
    }
    else
    {
      v15 = v12;
      v16 = v14;
      do
      {
        if ( !(2147483646 - v12 + v15) )
          break;
        v17 = *(unsigned __int16 *)((char *)v16
                                  + (char *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility"
                                  - (char *)v14);
        if ( !v17 )
          break;
        *v16++ = v17;
        --v15;
      }
      while ( v15 );
      v18 = v16 - 1;
      v19 = -2147024774;
      if ( v15 )
      {
        v18 = v16;
        v19 = 0;
      }
      *v18 = 0;
    }
    if ( v19 < 0 )
      goto LABEL_22;
    if ( (unsigned __int64)(v12 - 1) <= 0x7FFFFFFE )
    {
      v22 = v12;
      v23 = v14;
      v19 = 0;
      while ( *v23 )
      {
        ++v23;
        if ( !--v22 )
        {
          v19 = -2147024809;
          v24 = 0LL;
          goto LABEL_30;
        }
      }
      v24 = v12 - v22;
LABEL_30:
      if ( v19 >= 0 )
      {
        v25 = (char *)&v14[v24];
        v26 = v12 - v24;
        if ( v12 != v24 )
        {
          v27 = 2147483646LL;
          v28 = (char *)L"\\" - v25;
          do
          {
            if ( !v27 )
              break;
            v29 = *(_WORD *)&v25[v28];
            if ( !v29 )
              break;
            *(_WORD *)v25 = v29;
            --v27;
            v25 += 2;
            --v26;
          }
          while ( v26 );
        }
        v30 = v25 - 2;
        v19 = -2147024774;
        if ( v26 )
        {
          v30 = v25;
          v19 = 0;
        }
        *(_WORD *)v30 = 0;
        if ( v19 >= 0 )
        {
          if ( (unsigned __int64)(v12 - 1) > 0x7FFFFFFE )
          {
            v19 = -2147024809;
          }
          else
          {
            v31 = v12;
            v32 = v14;
            v19 = 0;
            while ( *v32 )
            {
              ++v32;
              if ( !--v31 )
              {
                v19 = -2147024809;
                v33 = 0LL;
                goto LABEL_45;
              }
            }
            v33 = v12 - v31;
LABEL_45:
            if ( v19 >= 0 )
            {
              v34 = (char *)&v14[v33];
              v35 = v12 - v33;
              if ( v12 != v33 )
              {
                v36 = 2147483646LL;
                v37 = (char *)v40 - v34;
                do
                {
                  if ( !v36 )
                    break;
                  v38 = *(_WORD *)&v34[v37];
                  if ( !v38 )
                    break;
                  *(_WORD *)v34 = v38;
                  --v36;
                  v34 += 2;
                  --v35;
                }
                while ( v35 );
              }
              v39 = v34 - 2;
              v19 = -2147024774;
              if ( v35 )
              {
                v39 = v34;
                v19 = 0;
              }
              *(_WORD *)v39 = 0;
            }
          }
        }
      }
LABEL_22:
      v20 = v19;
      if ( v19 >= 0 )
      {
        *a2 = v14;
        return 0LL;
      }
      return v20;
    }
    return 87;
  }
  result = (unsigned __int16)v8;
  if ( (v8 & 0x1FFF0000) != 0x70000 )
    return v8;
  return result;
}
