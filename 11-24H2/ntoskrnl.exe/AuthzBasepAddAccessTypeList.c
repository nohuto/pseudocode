/*
 * XREFs of AuthzBasepAddAccessTypeList
 * Callers:
 *     SepMaximumAccessCheck
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 * Callees:
 *     AuthzBasepSetAccessReasons
 *     AuthzBasepSetAppContainerAccessReasons
 *     AuthzBasepUpdateParentTypeList
 */

void __fastcall AuthzBasepAddAccessTypeList(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5, int a6)
{
  char v6; // r14
  __int64 v7; // r15
  unsigned int v9; // r13d
  int v11; // edi
  __int64 v12; // rsi
  int v13; // ecx
  int v14; // eax
  __int64 v15; // r10
  __int64 v16; // r8
  int v17; // ecx
  int v18; // r8d
  int v19; // eax
  __int64 v20; // r10
  int v21; // r8d
  __int64 v22; // r9
  int v23; // ecx
  int v24; // eax
  int v25; // ecx
  int v26; // eax
  __int64 i; // r11
  bool v28; // zf
  int v29; // ecx
  int v30; // edx
  int v31; // ecx
  int v32; // ecx
  int v33; // edx
  int v34; // edx
  int v35; // ecx

  v6 = 0;
  v7 = a3;
  v9 = a2;
  if ( a6 )
  {
    switch ( a6 )
    {
      case 1:
        v11 = a5;
        v12 = a1 + 48LL * a3;
        v13 = *(_DWORD *)(v12 + 28);
        a2 = (unsigned int)~*(_DWORD *)(v12 + 32);
        v14 = v13 | a5 & ~*(_DWORD *)(v12 + 32);
        *(_DWORD *)(v12 + 28) = v14;
        if ( v13 != v14 )
        {
          v15 = *(_QWORD *)(v12 + 40);
          v16 = 0LL;
          v17 = a5 & a2 & ~v13;
          a2 = 1LL;
          if ( v15 )
          {
            while ( (_DWORD)a2 )
            {
              if ( ((unsigned int)a2 & v17) != 0 && !*(_DWORD *)(v15 + 4 * v16) )
              {
                *(_DWORD *)(v15 + 4 * v16) = a4 | 0x10000;
              }
              v16 = (unsigned int)(v16 + 1);
              a2 = (unsigned int)(2 * a2);
            }
          }
          goto LABEL_11;
        }
        goto LABEL_10;
      case 2:
        v11 = a5;
        v12 = a1 + 48LL * a3;
        v25 = *(_DWORD *)(v12 + 32);
        a2 = (unsigned int)~*(_DWORD *)(v12 + 28);
        v26 = v25 | a5 & ~*(_DWORD *)(v12 + 28);
        *(_DWORD *)(v12 + 32) = v26;
        if ( v25 != v26 )
        {
          AuthzBasepSetAccessReasons(a5 & a2 & ~v25, 0x20000, a4, *(_QWORD *)(v12 + 40), 0);
          goto LABEL_11;
        }
        goto LABEL_10;
      case 3:
        v11 = a5;
        v12 = a1 + 48LL * a3;
        v24 = *(_DWORD *)(v12 + 28);
        *(_DWORD *)(v12 + 28) = a5 & v24;
        if ( v24 != (a5 & v24) )
        {
          AuthzBasepSetAppContainerAccessReasons(a5 & v24, a2, a4, *(_QWORD *)(v12 + 40));
          goto LABEL_11;
        }
LABEL_10:
        v6 = 1;
LABEL_11:
        if ( v9 == 1 )
        {
          return;
        }
        if ( !v6 )
        {
          AuthzBasepUpdateParentTypeList(a1, v9, v7, a4, a6);
        }
        for ( i = (unsigned int)(v7 + 1); ; i = (unsigned int)(i + 1) )
        {
          if ( (unsigned int)i >= v9 || *(_WORD *)(a1 + 48 * i) <= *(_WORD *)v12 )
          {
            return;
          }
          if ( !a6 )
          {
            break;
          }
          if ( a6 == 1 )
          {
            v34 = ~*(_DWORD *)(a1 + 48 * i + 32);
            v35 = v34 & ~*(_DWORD *)(a1 + 48 * i + 28);
            a2 = *(_DWORD *)(a1 + 48 * i + 28) | v11 & (unsigned int)v34;
            *(_DWORD *)(a1 + 48 * i + 28) = a2;
LABEL_40:
            v32 = v11 & v35;
            if ( !v32 )
            {
              continue;
            }
            v33 = 0x10000;
            goto LABEL_42;
          }
          if ( a6 == 2 )
          {
            v30 = ~*(_DWORD *)(a1 + 48 * i + 28);
            v31 = v30 & ~*(_DWORD *)(a1 + 48 * i + 32);
            a2 = *(_DWORD *)(a1 + 48 * i + 32) | v11 & (unsigned int)v30;
            *(_DWORD *)(a1 + 48 * i + 32) = a2;
            v32 = v11 & v31;
            if ( !v32 )
            {
              continue;
            }
            v33 = 0x20000;
LABEL_42:
            AuthzBasepSetAccessReasons(v32, v33, a4, *(_QWORD *)(a1 + 48 * i + 40), 0);
            continue;
          }
          v28 = (v11 & *(_DWORD *)(a1 + 48 * i + 28)) == 0;
          v29 = v11 & *(_DWORD *)(a1 + 48 * i + 28);
          *(_DWORD *)(a1 + 48 * i + 28) = v29;
          if ( !v28 )
          {
            AuthzBasepSetAppContainerAccessReasons(v29, a2, a4, *(_QWORD *)(a1 + 48 * i + 40));
          }
        }
        a2 = *(unsigned int *)(a1 + 48 * i + 24);
        v35 = a2;
        *(_DWORD *)(a1 + 48 * i + 24) = a2 & ~v11;
        goto LABEL_40;
    }
  }
  else
  {
    v11 = a5;
    a2 = a1 + 48LL * a3;
    v18 = *(_DWORD *)(a2 + 24);
    v19 = v18 & ~a5;
    *(_DWORD *)(a2 + 24) = v19;
    if ( v18 != v19 )
    {
      v20 = *(_QWORD *)(a2 + 40);
      v21 = a5 & v18;
      v22 = 0LL;
      v23 = 1;
      v12 = a1 + 48 * v7;
      if ( v20 )
      {
        while ( 1 )
        {
          v12 = a1 + 48 * v7;
          if ( !v23 )
          {
            break;
          }
          if ( (v23 & v21) != 0 && !*(_DWORD *)(v20 + 4 * v22) )
          {
            *(_DWORD *)(v20 + 4 * v22) = a4 | 0x10000;
          }
          v22 = (unsigned int)(v22 + 1);
          v23 *= 2;
        }
      }
      goto LABEL_11;
    }
  }
}
