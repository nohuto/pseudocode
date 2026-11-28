/*
 * XREFs of ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180031580
 * Callers:
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BCB0 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002B900 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

int __fastcall BuildSegments(unsigned __int16 *a1, unsigned int a2, struct ShStrW *this, int a4, int *a5)
{
  unsigned int v5; // r13d
  unsigned int v8; // ebp
  const unsigned __int16 *v9; // r12
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // ecx
  _WORD *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rbx
  unsigned int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // esi
  __int64 v24; // rbp
  unsigned int v25; // edx
  unsigned int v26; // ecx
  _WORD *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r9
  int v30; // eax
  const WCHAR *v31; // rbx
  int result; // eax
  __int64 v33; // rcx
  unsigned int *v34; // r8
  _WORD *v35; // r9
  _WORD *v36; // rcx
  _WORD *v37; // r9
  __int64 v38; // rcx
  const unsigned __int16 *v39; // r8
  _WORD *v40; // rcx
  int v41; // eax
  __int64 v42; // rsi
  __int64 v43; // rbx
  _WORD *v44; // r14
  _WORD *v45; // rcx
  __int64 v46; // rax
  _WORD *v47; // rdx
  _WORD *v48; // rcx
  struct ShStrW *v49; // rcx
  _WORD *v50; // r14
  _WORD *v51; // rcx
  __int64 v52; // rax
  _WORD *v53; // rdx
  _WORD *v54; // rcx
  struct ShStrW *v55; // rcx
  int v56; // ecx
  unsigned __int16 *v57; // rax
  unsigned int v58; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v59; // [rsp+28h] [rbp-50h]
  int *v60; // [rsp+30h] [rbp-48h]
  __int64 v61; // [rsp+38h] [rbp-40h]

  v5 = 0;
  v59 = a2;
  v60 = a5;
  v58 = 0;
  v8 = a2;
  *a5 = 0;
  v9 = a1;
  v10 = 1;
  if ( a1 && a2 )
  {
    if ( *a1 == 8 )
    {
      v57 = NextLiveSegment(a1, &v58, a2);
      v5 = v58;
      v9 = v57;
    }
  }
  else
  {
    v9 = 0LL;
  }
  if ( a4 )
    goto LABEL_6;
  if ( !v9 )
    return v10;
  result = ShStrW::Append(this, v9, 0xFFFFFFFF);
  v10 = result;
  if ( result >= 0 )
  {
    while ( 1 )
    {
      v56 = 0;
      if ( *v9 != 8 )
        goto LABEL_102;
      do
      {
        ++v9;
        ++v56;
      }
      while ( *v9 == 8 );
      if ( !v56 )
LABEL_102:
        v56 = 1;
      if ( v56 + v5 >= v8 )
        break;
      v5 += v56;
      v9 += lstrlenW(v9) + 1;
      if ( !v9 || *v9 != 8 )
        goto LABEL_6;
    }
    v9 = 0LL;
LABEL_6:
    if ( v9 )
    {
      while ( 1 )
      {
        v11 = *((_QWORD *)this + 17);
        LOWORD(v58) = 47;
        v12 = -1LL;
        do
          ++v12;
        while ( *(_WORD *)(v11 + 2 * v12) );
        v13 = *((_DWORD *)this + 36);
        v14 = v12 + 2;
        v15 = v13;
        if ( v14 > v13 )
        {
          do
            v15 *= 4;
          while ( v14 > v15 );
          if ( v15 != v13 )
          {
            v42 = v15;
            v61 = 0LL;
            if ( !is_mul_ok(v15, 2uLL) )
            {
              v10 = -2147024362;
              goto LABEL_60;
            }
            v44 = LocalAlloc(0x40u, 2LL * v15);
            if ( !v44 )
            {
              v10 = -2147024882;
              goto LABEL_60;
            }
            if ( v15 )
            {
              if ( v15 > 0x7FFFFFFF )
              {
                v10 = -2147024809;
                *v44 = 0;
              }
              else
              {
                v45 = (_WORD *)*((_QWORD *)this + 17);
                v46 = 2147483646LL;
                v47 = v44;
                do
                {
                  if ( !v46 )
                    break;
                  if ( !*v45 )
                    break;
                  *v47++ = *v45++;
                  --v46;
                  --v42;
                }
                while ( v42 );
                v48 = v47 - 1;
                v10 = -2147024774;
                if ( v42 )
                {
                  v48 = v47;
                  v10 = 0;
                }
                *v48 = 0;
              }
            }
            else
            {
              v10 = -2147024809;
            }
            v49 = (struct ShStrW *)*((_QWORD *)this + 17);
            if ( v49 != this )
              LocalFree(v49);
            *(_WORD *)this = 0;
            *((_DWORD *)this + 36) = v15;
            *((_QWORD *)this + 17) = v44;
            if ( v10 < 0 )
              goto LABEL_60;
          }
        }
        v16 = *((_DWORD *)this + 36);
        if ( v16 - 1 > 0x7FFFFFFE )
        {
          v10 = -2147024809;
        }
        else
        {
          v17 = (_WORD *)*((_QWORD *)this + 17);
          v18 = v16;
          do
          {
            if ( !*v17 )
              break;
            ++v17;
            --v18;
          }
          while ( v18 );
          v19 = v16 - v18;
          v10 = -2147024809;
          if ( v18 )
            v10 = 0;
          else
            v19 = 0LL;
          if ( v18 )
          {
            v33 = 1LL;
            v34 = &v58;
            v35 = (_WORD *)(*((_QWORD *)this + 17) + 2 * v19);
            do
            {
              if ( !v33 )
                break;
              if ( !*(_WORD *)v34 )
                break;
              *v35 = *(_WORD *)v34;
              v34 = (unsigned int *)((char *)v34 + 2);
              ++v35;
              --v33;
              --v18;
            }
            while ( v18 );
            v36 = v35 - 1;
            v10 = -2147024774;
            if ( v18 )
            {
              v36 = v35;
              v10 = 0;
            }
            *v36 = 0;
          }
        }
        if ( v10 >= 0 && *v9 )
        {
          v20 = -1LL;
          do
            ++v20;
          while ( *(_WORD *)(*((_QWORD *)this + 17) + 2 * v20) );
          v21 = lstrlenW(v9);
          v22 = *((_DWORD *)this + 36);
          v23 = v22;
          v24 = v21;
          v25 = v20 + v21 + 1;
          if ( v25 > v22 )
          {
            do
              v23 *= 4;
            while ( v25 > v23 );
            if ( v23 != v22 )
            {
              v43 = v23;
              v61 = 0LL;
              if ( !is_mul_ok(v23, 2uLL) )
              {
                v10 = -2147024362;
                goto LABEL_31;
              }
              v50 = LocalAlloc(0x40u, 2LL * v23);
              if ( !v50 )
              {
                v10 = -2147024882;
                goto LABEL_31;
              }
              if ( v23 )
              {
                if ( v23 > 0x7FFFFFFF )
                {
                  v10 = -2147024809;
                  *v50 = 0;
                }
                else
                {
                  v51 = (_WORD *)*((_QWORD *)this + 17);
                  v52 = 2147483646LL;
                  v53 = v50;
                  do
                  {
                    if ( !v52 )
                      break;
                    if ( !*v51 )
                      break;
                    *v53++ = *v51++;
                    --v52;
                    --v43;
                  }
                  while ( v43 );
                  v54 = v53 - 1;
                  v10 = -2147024774;
                  if ( v43 )
                  {
                    v54 = v53;
                    v10 = 0;
                  }
                  *v54 = 0;
                }
              }
              else
              {
                v10 = -2147024809;
              }
              v55 = (struct ShStrW *)*((_QWORD *)this + 17);
              if ( v55 != this )
                LocalFree(v55);
              *(_WORD *)this = 0;
              *((_DWORD *)this + 36) = v23;
              *((_QWORD *)this + 17) = v50;
              if ( v10 < 0 )
                goto LABEL_31;
            }
          }
          v26 = *((_DWORD *)this + 36);
          if ( v26 - 1 <= 0x7FFFFFFE )
          {
            v27 = (_WORD *)*((_QWORD *)this + 17);
            v28 = v26;
            do
            {
              if ( !*v27 )
                break;
              ++v27;
              --v28;
            }
            while ( v28 );
            v29 = v26 - v28;
            v10 = -2147024809;
            if ( v28 )
              v10 = 0;
            else
              v29 = 0LL;
            if ( !v28 )
              goto LABEL_31;
            if ( (unsigned int)v24 <= 0x7FFFFFFE )
            {
              v37 = (_WORD *)(*((_QWORD *)this + 17) + 2 * v29);
              v38 = v24;
              v39 = v9;
              do
              {
                if ( !v38 )
                  break;
                if ( !*v39 )
                  break;
                *v37++ = *v39++;
                --v38;
                --v28;
              }
              while ( v28 );
              v40 = v37 - 1;
              v10 = -2147024774;
              if ( v28 )
              {
                v40 = v37;
                v10 = 0;
              }
              *v40 = 0;
              goto LABEL_31;
            }
          }
          v10 = -2147024809;
LABEL_31:
          v8 = v59;
          v30 = 0;
          goto LABEL_32;
        }
LABEL_60:
        v30 = 1;
LABEL_32:
        *v60 = v30;
        if ( v10 >= 0 )
        {
          v31 = v9;
          if ( v9 )
          {
            while ( 1 )
            {
              v41 = 0;
              if ( *v31 != 8 )
                goto LABEL_53;
              do
              {
                ++v31;
                ++v41;
              }
              while ( *v31 == 8 );
              if ( !v41 )
LABEL_53:
                v41 = 1;
              if ( v41 + v5 >= v8 )
                break;
              v5 += v41;
              v31 += lstrlenW(v31) + 1;
              if ( !v31 || *v31 != 8 )
                goto LABEL_34;
            }
            v31 = 0LL;
          }
LABEL_34:
          v9 = v31;
          if ( v31 )
            continue;
        }
        return v10;
      }
    }
    return v10;
  }
  return result;
}
