/*
 * XREFs of ?CompressRemainder@CSimple256Compressor@inverted@@AEAAXPEBII@Z
 * Callers:
 *     ?Compress@@YAJPEBG_KPEAPEAG@Z
 * Callees:
 *     ?push_back@?$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z
 *     ?reserve@?$vector_nothrow@_K@inverted@@QEAAX_K@Z
 */

void __fastcall inverted::CSimple256Compressor::CompressRemainder(
        inverted::CSimple256Compressor *this,
        const unsigned int *a2,
        unsigned int a3)
{
  __int64 v4; // r15
  unsigned __int64 v6; // rdx
  const unsigned int *v7; // r12
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // r10
  __int64 v14; // rsi
  __int64 v15; // r11
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // r10d
  __int64 v21; // rcx
  int v22; // eax
  unsigned __int64 v23; // r14
  unsigned __int64 v24; // r9
  int v25; // ecx
  __int64 v26; // r10
  __int64 v27; // r11
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // r8
  _QWORD *i; // rax
  __int64 v33; // r10
  _QWORD *v34; // r8
  unsigned __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  _QWORD *v38; // r8
  unsigned __int64 v39; // rcx
  __int64 v40; // rax
  _QWORD *v41; // r8
  unsigned __int64 v42; // rcx
  __int64 v43; // rax
  _QWORD *v44; // r8
  unsigned __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rsi
  __int64 v48; // rdx
  __int64 v49; // r10
  __int64 v50; // r9
  __int64 v51; // r8
  __int64 v52; // r8
  __int64 v53; // rdx
  int v54; // r10d
  __int64 v55; // rcx
  int v56; // eax
  unsigned __int64 v57; // r11
  unsigned __int64 v58; // r9
  int v59; // ecx
  __int64 v60; // r10
  __int64 v61; // r8
  __int64 v62; // rax
  __int64 v63; // rcx
  unsigned __int64 v64; // rdx
  _QWORD *j; // rax
  __int64 v66; // r10
  _QWORD *v67; // r8
  unsigned __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rax
  _QWORD *v71; // r8
  unsigned __int64 v72; // rcx
  __int64 v73; // rax
  _QWORD *v74; // r8
  unsigned __int64 v75; // rcx
  __int64 v76; // rax
  _QWORD *v77; // r8
  unsigned __int64 v78; // rcx
  __int64 v79; // rax
  unsigned int v80; // eax
  unsigned __int64 v81; // r10
  __int64 v82; // r9
  __int64 v83; // r8
  __int64 v84; // rax
  __int64 v85; // rcx
  unsigned __int64 v86; // rdx
  _QWORD *k; // rax
  __int64 v88; // r9
  _QWORD *v89; // r8
  bool v90; // cf
  _QWORD *v91; // r8
  unsigned __int64 v92; // rcx
  __int64 v93; // rax
  unsigned __int64 v94; // rcx
  __int64 v95; // rax
  unsigned __int64 v96; // [rsp+50h] [rbp+30h] BYREF
  unsigned int v97; // [rsp+60h] [rbp+40h]

  v97 = a3;
  v4 = a3;
  if ( *((_QWORD *)this + 2) + (unsigned __int64)(a3 + 1) > *((_QWORD *)this + 1) )
  {
    v6 = *((_QWORD *)this + 2) >> 3;
    if ( v6 <= 16 * (a3 + 1) )
    {
      v6 = 16 * (a3 + 1);
    }
    inverted::vector_nothrow<unsigned __int64>::reserve((__int64)this, *((_QWORD *)this + 2) + v6);
  }
  v7 = &a2[v4];
  LODWORD(v8) = v4;
  if ( (_DWORD)v4 )
  {
    while ( 1 )
    {
      v9 = HIWORD(*a2);
      if ( (_DWORD)v9 )
      {
        v10 = HIBYTE(*a2);
        v11 = (_DWORD)v10
            ? *((_DWORD *)&inverted::c_rgBitsNeeded + v10) + 24
            : *((_DWORD *)&inverted::c_rgBitsNeeded + v9) + 16;
      }
      else
      {
        v12 = *a2 >> 8;
        v11 = (_DWORD)v12
            ? *((_DWORD *)&inverted::c_rgBitsNeeded + v12) + 8
            : *((_DWORD *)&inverted::c_rgBitsNeeded + *a2);
      }
      v13 = byte_1806C33D0[v11 + 256];
      v14 = v13;
      if ( inverted::c_rgPacking[v13 + 42512] > (unsigned int)v8 )
      {
        break;
      }
      v15 = 168 * v13;
      while ( 1 )
      {
        v16 = inverted::c_rgPacking[v14 + 42512];
        v17 = 0LL;
        do
        {
          if ( a2[v17] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v15 + v17]) )
          {
            break;
          }
          v17 = (unsigned int)(v17 + 1);
        }
        while ( (unsigned int)v17 < (unsigned int)v16 );
        if ( (_DWORD)v17 == (_DWORD)v16 )
        {
          break;
        }
        do
        {
          v13 = (unsigned int)(v13 + 1);
          v14 = (unsigned int)v13;
          v15 = 168LL * (unsigned int)v13;
        }
        while ( a2[v17] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v15 + v17])
             && (unsigned int)v17 < inverted::c_rgPacking[v13 + 42512] );
      }
      v18 = 0LL;
      v19 = 0LL;
      v20 = 56;
      do
      {
        v21 = (unsigned int)v19;
        v22 = inverted::c_rgPacking[168 * v14 + v19];
        v19 = (unsigned int)(v19 + 1);
        v20 -= v22;
        v18 += (unsigned __int64)a2[v21] << v20;
      }
      while ( (unsigned int)v19 < (unsigned int)v16 );
      v23 = *((_QWORD *)this + 4);
      a2 += v16;
      v24 = v18 + (v14 << 56);
      if ( v24 == v23 && (v25 = *((_DWORD *)this + 7), (unsigned int)(v25 - 1) <= 0xFE) )
      {
        *((_DWORD *)this + 7) = v25 + 1;
      }
      else
      {
        if ( *((_DWORD *)this + 7) )
        {
          v26 = *((_QWORD *)this + 2) - 1LL;
          LODWORD(v27) = 0;
          *((_QWORD *)this + 2) = v26;
          v28 = *((_QWORD *)this + ((v23 % 0x2803) >> 6) + 5);
          if ( _bittest64(&v28, (v23 % 0x2803) & 0x3F) )
          {
            v29 = *(_QWORD *)this;
            v30 = 8 * v26;
            v31 = *(_QWORD *)this + 8LL;
            if ( v31 <= 8 * v26 + *(_QWORD *)this - 0x2000LL )
            {
              v31 = v29 - 0x2000 + 8 * v26;
            }
            for ( i = (_QWORD *)(v30 + v29 - 8); (unsigned __int64)i >= v31; --i )
            {
              if ( *i == v23 )
              {
                v27 = (v29 + v30 - (__int64)i) >> 3;
                break;
              }
            }
          }
          v33 = (unsigned int)(*((_DWORD *)this + 7) - 1);
          if ( (_DWORD)v27 )
          {
            v96 = (v24 >> 27) | (((v33 << 11) | (unsigned int)(v27 - 1)) << 37) | 0xFE00800000000000uLL;
            *((_QWORD *)this + ((v96 % 0x2803) >> 6) + 5) |= 1LL << ((v96 % 0x2803) & 0x3F);
            v34 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
            if ( (unsigned __int64)v34 >= *(_QWORD *)this )
            {
              v35 = (*v34 % 0x2803uLL) >> 6;
              v36 = *((_QWORD *)this + v35 + 5);
              _bittestandreset64(&v36, (*v34 % 0x2803uLL) & 0x3F);
              *((_QWORD *)this + v35 + 5) = v36;
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v96);
            v37 = byte_1806C33D0[v14];
          }
          else
          {
            v96 = (v24 >> 17) | (v33 << 48) | 0xFE00000000000000uLL;
            *((_QWORD *)this + ((v96 % 0x2803) >> 6) + 5) |= 1LL << ((v96 % 0x2803) & 0x3F);
            v38 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
            if ( (unsigned __int64)v38 >= *(_QWORD *)this )
            {
              v39 = (*v38 % 0x2803uLL) >> 6;
              v40 = *((_QWORD *)this + v39 + 5);
              _bittestandreset64(&v40, (*v38 % 0x2803uLL) & 0x3F);
              *((_QWORD *)this + v39 + 5) = v40;
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v96);
            v96 = *((_QWORD *)this + 4);
            *((_QWORD *)this + ((v96 % 0x2803) >> 6) + 5) |= 1LL << ((v96 % 0x2803) & 0x3F);
            v41 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
            if ( (unsigned __int64)v41 >= *(_QWORD *)this )
            {
              v42 = (*v41 % 0x2803uLL) >> 6;
              v43 = *((_QWORD *)this + v42 + 5);
              _bittestandreset64(&v43, (*v41 % 0x2803uLL) & 0x3F);
              *((_QWORD *)this + v42 + 5) = v43;
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v96);
            v37 = byte_1806C31C0[v14 + 256];
          }
          *((_DWORD *)this + 7) = 0;
          a2 -= v37;
        }
        else
        {
          v96 = v18 + (v14 << 56);
          *((_QWORD *)this + ((v24 % 0x2803) >> 6) + 5) |= 1LL << ((v24 % 0x2803) & 0x3F);
          v44 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
          if ( (unsigned __int64)v44 >= *(_QWORD *)this )
          {
            v45 = (*v44 % 0x2803uLL) >> 6;
            v46 = *((_QWORD *)this + v45 + 5);
            _bittestandreset64(&v46, (*v44 % 0x2803uLL) & 0x3F);
            *((_QWORD *)this + v45 + 5) = v46;
          }
          inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v96);
        }
        *((_QWORD *)this + 4) = 0xFBFFFFFFFFFFFFFFuLL;
      }
      v8 = v7 - a2;
      if ( !(_DWORD)v8 )
      {
        goto LABEL_93;
      }
    }
    if ( (_DWORD)v8 )
    {
      do
      {
        v47 = inverted::c_rgPacking[(unsigned int)v8 + 42336];
        v48 = v47;
        v49 = 168 * v47;
        while ( 1 )
        {
          v50 = inverted::c_rgPacking[v48 + 42512];
          v51 = 0LL;
          do
          {
            if ( a2[v51] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v51 + v49]) )
            {
              break;
            }
            v51 = (unsigned int)(v51 + 1);
          }
          while ( (unsigned int)v51 < (unsigned int)v50 );
          if ( (_DWORD)v51 == (_DWORD)v50 )
          {
            break;
          }
          do
          {
            v47 = (unsigned int)(v47 + 1);
            v48 = (unsigned int)v47;
            v49 = 168LL * (unsigned int)v47;
          }
          while ( a2[v51] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v49 + v51])
               && (unsigned int)v51 < inverted::c_rgPacking[v47 + 42512] );
        }
        v52 = 0LL;
        v53 = 0LL;
        v54 = 56;
        do
        {
          v55 = (unsigned int)v53;
          v56 = inverted::c_rgPacking[168 * (unsigned int)v47 + v53];
          v53 = (unsigned int)(v53 + 1);
          v54 -= v56;
          v52 += (unsigned __int64)a2[v55] << v54;
        }
        while ( (unsigned int)v53 < (unsigned int)v50 );
        v57 = *((_QWORD *)this + 4);
        a2 += v50;
        v58 = v52 + ((unsigned __int64)(unsigned int)v47 << 56);
        if ( v58 == v57 && (v59 = *((_DWORD *)this + 7), (unsigned int)(v59 - 1) <= 0xFE) )
        {
          *((_DWORD *)this + 7) = v59 + 1;
        }
        else
        {
          if ( *((_DWORD *)this + 7) )
          {
            v60 = *((_QWORD *)this + 2) - 1LL;
            LODWORD(v61) = 0;
            *((_QWORD *)this + 2) = v60;
            v62 = *((_QWORD *)this + ((v57 % 0x2803) >> 6) + 5);
            if ( _bittest64(&v62, (v57 % 0x2803) & 0x3F) )
            {
              v63 = *(_QWORD *)this;
              v64 = *(_QWORD *)this + 8LL;
              if ( v64 <= *(_QWORD *)this - 0x2000LL + 8 * v60 )
              {
                v64 = v63 - 0x2000 + 8 * v60;
              }
              for ( j = (_QWORD *)(v63 - 8 + 8 * v60); (unsigned __int64)j >= v64; --j )
              {
                if ( *j == v57 )
                {
                  v61 = (*(_QWORD *)this + 8 * v60 - (__int64)j) >> 3;
                  break;
                }
              }
            }
            v66 = (unsigned int)(*((_DWORD *)this + 7) - 1);
            if ( (_DWORD)v61 )
            {
              v96 = (v58 >> 27) | (((v66 << 11) | (unsigned int)(v61 - 1)) << 37) | 0xFE00800000000000uLL;
              *((_QWORD *)this + ((v96 % 0x2803) >> 6) + 5) |= 1LL << ((v96 % 0x2803) & 0x3F);
              v67 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
              if ( (unsigned __int64)v67 >= *(_QWORD *)this )
              {
                v68 = (*v67 % 0x2803uLL) >> 6;
                v69 = *((_QWORD *)this + v68 + 5);
                _bittestandreset64(&v69, (*v67 % 0x2803uLL) & 0x3F);
                *((_QWORD *)this + v68 + 5) = v69;
              }
              inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v96);
              v70 = byte_1806C33D0[v47];
            }
            else
            {
              v96 = (v58 >> 17) | (v66 << 48) | 0xFE00000000000000uLL;
              *((_QWORD *)this + ((v96 % 0x2803) >> 6) + 5) |= 1LL << ((v96 % 0x2803) & 0x3F);
              v71 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
              if ( (unsigned __int64)v71 >= *(_QWORD *)this )
              {
                v72 = (*v71 % 0x2803uLL) >> 6;
                v73 = *((_QWORD *)this + v72 + 5);
                _bittestandreset64(&v73, (*v71 % 0x2803uLL) & 0x3F);
                *((_QWORD *)this + v72 + 5) = v73;
              }
              inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v96);
              v96 = *((_QWORD *)this + 4);
              *((_QWORD *)this + ((v96 % 0x2803) >> 6) + 5) |= 1LL << ((v96 % 0x2803) & 0x3F);
              v74 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
              if ( (unsigned __int64)v74 >= *(_QWORD *)this )
              {
                v75 = (*v74 % 0x2803uLL) >> 6;
                v76 = *((_QWORD *)this + v75 + 5);
                _bittestandreset64(&v76, (*v74 % 0x2803uLL) & 0x3F);
                *((_QWORD *)this + v75 + 5) = v76;
              }
              inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v96);
              v70 = byte_1806C31C0[v47 + 256];
            }
            *((_DWORD *)this + 7) = 0;
            a2 -= v70;
          }
          else
          {
            v96 = v52 + ((unsigned __int64)(unsigned int)v47 << 56);
            *((_QWORD *)this + ((v58 % 0x2803) >> 6) + 5) |= 1LL << ((v58 % 0x2803) & 0x3F);
            v77 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
            if ( (unsigned __int64)v77 >= *(_QWORD *)this )
            {
              v78 = (*v77 % 0x2803uLL) >> 6;
              v79 = *((_QWORD *)this + v78 + 5);
              _bittestandreset64(&v79, (*v77 % 0x2803uLL) & 0x3F);
              *((_QWORD *)this + v78 + 5) = v79;
            }
            inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v96);
          }
          *((_QWORD *)this + 4) = 0xFBFFFFFFFFFFFFFFuLL;
        }
        LODWORD(v8) = v7 - a2;
      }
      while ( (_DWORD)v8 );
      LODWORD(v4) = v97;
    }
  }
LABEL_93:
  v80 = *((_DWORD *)this + 7);
  if ( v80 )
  {
    v81 = *((_QWORD *)this + 4);
    if ( v81 == 0xFBFFFFFFFFFFFFFFuLL && v80 < 0x100 )
    {
      *((_DWORD *)this + 7) = v80 + 1;
    }
    else
    {
      v82 = *((_QWORD *)this + 2) - 1LL;
      LODWORD(v83) = 0;
      *((_QWORD *)this + 2) = v82;
      v84 = *((_QWORD *)this + ((v81 % 0x2803) >> 6) + 5);
      if ( _bittest64(&v84, (v81 % 0x2803) & 0x3F) )
      {
        v85 = *(_QWORD *)this;
        v86 = *(_QWORD *)this + 8LL;
        if ( v86 <= *(_QWORD *)this - 0x2000LL + 8 * v82 )
        {
          v86 = v85 - 0x2000 + 8 * v82;
        }
        for ( k = (_QWORD *)(v85 - 8 + 8 * v82); (unsigned __int64)k >= v86; --k )
        {
          if ( *k == v81 )
          {
            v83 = (*(_QWORD *)this + 8 * v82 - (__int64)k) >> 3;
            break;
          }
        }
      }
      v88 = (unsigned int)(*((_DWORD *)this + 7) - 1);
      if ( (_DWORD)v83 )
      {
        v96 = (((v88 << 11) | (unsigned int)(v83 - 1)) << 37) | 0xFE00801F7FFFFFFFuLL;
        *((_QWORD *)this + ((v96 % 0x2803) >> 6) + 5) |= 1LL << ((-1 - 3 * (v96 / 0x2803)) & 0x3F);
        v89 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
        v90 = (unsigned __int64)v89 < *(_QWORD *)this;
      }
      else
      {
        v96 = (v88 << 48) | 0xFE007DFFFFFFFFFFuLL;
        *((_QWORD *)this + ((v96 % 0x2803) >> 6) + 5) |= 1LL << ((v96 % 0x2803) & 0x3F);
        v91 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
        if ( (unsigned __int64)v91 >= *(_QWORD *)this )
        {
          v92 = (*v91 % 0x2803uLL) >> 6;
          v93 = *((_QWORD *)this + v92 + 5);
          _bittestandreset64(&v93, (*v91 % 0x2803uLL) & 0x3F);
          *((_QWORD *)this + v92 + 5) = v93;
        }
        inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v96);
        v96 = *((_QWORD *)this + 4);
        *((_QWORD *)this + ((v96 % 0x2803) >> 6) + 5) |= 1LL << ((v96 % 0x2803) & 0x3F);
        v89 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
        v90 = (unsigned __int64)v89 < *(_QWORD *)this;
      }
      if ( !v90 )
      {
        v94 = (*v89 % 0x2803uLL) >> 6;
        v95 = *((_QWORD *)this + v94 + 5);
        _bittestandreset64(&v95, (*v89 % 0x2803uLL) & 0x3F);
        *((_QWORD *)this + v94 + 5) = v95;
      }
      inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v96);
      *((_DWORD *)this + 7) = 0;
      *((_QWORD *)this + 4) = 0xFBFFFFFFFFFFFFFFuLL;
    }
  }
  *((_DWORD *)this + 6) += v4;
}
