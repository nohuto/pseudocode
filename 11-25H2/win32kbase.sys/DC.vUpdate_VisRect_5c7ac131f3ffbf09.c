/*
 * XREFs of ?vUpdate_VisRect@DC@@QEAAXPEAVREGION@@@Z
 * Callers:
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     GreCreateDisplayDC
 * Callees:
 *     ?RegionCore_get_sizeScan@Win32kRS@@YAKPEBVREGION_CORE@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DC::vUpdate_VisRect(DC *this, struct REGION *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r10
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r9
  unsigned int v11; // r11d
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // r9
  unsigned int v15; // edx
  __int64 v16; // r9
  unsigned int v17; // eax
  __int64 v18; // r11
  __int64 v19; // rdx
  __int64 v20; // r9
  unsigned int v21; // ebx
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // r9
  unsigned int v25; // edx
  __int64 v26; // r10
  DC *v27; // rdx
  unsigned __int64 *v28; // rdi
  int v29; // r14d
  char *v30; // r15
  int v31; // eax
  unsigned __int64 *v32; // rcx
  int v33; // edi
  __m128i v34; // xmm1
  __int64 v35; // r10
  unsigned int v36; // eax
  __int64 v37; // r8
  __int64 v38; // r9
  unsigned int v39; // r11d
  __int64 v40; // r9
  __int64 v41; // rcx
  unsigned int sizeScan; // eax
  __int64 v43; // r9
  unsigned int v44; // r8d
  __int64 v45; // r11
  unsigned int v46; // ecx
  __int64 v47; // r9
  __int64 v48; // r8
  __int64 v49; // r11
  unsigned int v50; // ebx
  __int64 v51; // r11
  __int64 v52; // rcx
  __int64 v53; // r10
  unsigned int v54; // r8d
  __int64 v55; // r11
  DC *v56; // rdx

  v7 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88) + 5672LL);
  v8 = (unsigned __int16)*(_DWORD *)this | (*(_DWORD *)this >> 8) & 0xFF0000u;
  if ( (unsigned int)v8 >= 0x10000 )
  {
    v9 = (unsigned __int16)*(_DWORD *)this;
    if ( *(_DWORD *)v7 <= 0x10000u )
    {
      v8 = (unsigned __int16)*(_DWORD *)this;
    }
    else
    {
      v10 = *(_QWORD *)(v7 + 16);
      v11 = *(_DWORD *)(v10 + 2056);
      if ( (unsigned __int16)*(_DWORD *)this >= v11 + ((*(unsigned __int16 *)(v10 + 2) + 0xFFFF) << 16) )
      {
        v13 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)*(_DWORD *)this >= v11 )
        {
          v12 = *(_QWORD *)(v10 + 8LL * ((((unsigned __int16)*(_DWORD *)this - v11) >> 16) + 1) + 8);
          v9 = -65536 * (((unsigned __int16)v8 - v11) >> 16) - v11 + (unsigned __int16)v8;
        }
        else
        {
          v12 = *(_QWORD *)(v10 + 8);
        }
        v13 = 0LL;
        if ( (unsigned int)v9 < *(_DWORD *)(v12 + 20) )
        {
          v13 = *(_QWORD *)v12 + 24 * v9;
        }
      }
      v6 = *(unsigned __int8 *)(v13 + 13);
      if ( (_DWORD)v6 == WORD1(v8) )
      {
        v8 = (unsigned __int16)*(_DWORD *)this;
      }
    }
  }
  v14 = *(_QWORD *)(v7 + 16);
  v15 = *(_DWORD *)(v14 + 2056);
  if ( (unsigned int)v8 >= v15 + ((*(unsigned __int16 *)(v14 + 2) + 0xFFFF) << 16) )
  {
    v18 = 0LL;
  }
  else
  {
    if ( (unsigned int)v8 >= v15 )
    {
      v6 = (((unsigned int)v8 - v15) >> 16) + 1;
      v16 = *(_QWORD *)(v14 + 8 * v6 + 8);
      v17 = v8 + -65536 * (((unsigned int)v8 - v15) >> 16) - v15;
    }
    else
    {
      v16 = *(_QWORD *)(v14 + 8);
      v17 = v8;
    }
    v18 = 0LL;
    if ( v17 < *(_DWORD *)(v16 + 20) )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v16 + 24) + 8 * ((unsigned __int64)v17 >> 8))
                     + 16LL * (unsigned __int8)v17
                     + 8);
      if ( v6 )
      {
        v6 = 3LL * v17;
        v18 = *(_QWORD *)v16 + 24LL * v17;
      }
    }
  }
  if ( (unsigned int)v8 >= 0x10000 )
  {
    v19 = (unsigned __int16)v8;
    if ( *(_DWORD *)v7 <= 0x10000u )
    {
      v8 = (unsigned __int16)v8;
    }
    else
    {
      v20 = *(_QWORD *)(v7 + 16);
      v21 = *(_DWORD *)(v20 + 2056);
      if ( (unsigned __int16)v8 >= v21 + ((*(unsigned __int16 *)(v20 + 2) + 0xFFFF) << 16) )
      {
        v23 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v8 >= v21 )
        {
          v22 = *(_QWORD *)(v20 + 8LL * ((((unsigned __int16)v8 - v21) >> 16) + 1) + 8);
          v19 = -65536 * (((unsigned __int16)v8 - v21) >> 16) - v21 + (unsigned __int16)v8;
        }
        else
        {
          v22 = *(_QWORD *)(v20 + 8);
        }
        v23 = 0LL;
        if ( (unsigned int)v19 < *(_DWORD *)(v22 + 20) )
        {
          v23 = *(_QWORD *)v22 + 24 * v19;
        }
      }
      v6 = *(unsigned __int8 *)(v23 + 13);
      if ( (_DWORD)v6 == WORD1(v8) )
      {
        v8 = (unsigned __int16)v8;
      }
    }
  }
  v24 = *(_QWORD *)(v7 + 16);
  v25 = *(_DWORD *)(v24 + 2056);
  if ( (unsigned int)v8 >= v25 + ((*(unsigned __int16 *)(v24 + 2) + 0xFFFF) << 16)
    || ((unsigned int)v8 >= v25
      ? (v6 = (((unsigned int)v8 - v25) >> 16) + 1,
         v26 = *(_QWORD *)(v24 + 8 * v6 + 8),
         v8 = -65536 * (((unsigned int)v8 - v25) >> 16) - v25 + (unsigned int)v8)
      : (v26 = *(_QWORD *)(v24 + 8)),
        (unsigned int)v8 >= *(_DWORD *)(v26 + 20)) )
  {
    v27 = 0LL;
  }
  else
  {
    v6 = 2LL * (unsigned __int8)v8;
    v27 = *(DC **)(*(_QWORD *)(**(_QWORD **)(v26 + 24) + 8 * ((unsigned __int64)(unsigned int)v8 >> 8))
                 + 16LL * (unsigned __int8)v8
                 + 8);
  }
  if ( v27 != this )
  {
    v18 = 0LL;
  }
  if ( (*(_BYTE *)(v18 + 15) & 4) != 0 )
  {
    if ( !a2 )
    {
      *(_OWORD *)(*((_QWORD *)this + 122) + 120LL) = xmmword_14026ABA8;
      goto LABEL_38;
    }
    v28 = (unsigned __int64 *)unk_1402AEA78;
    if ( unk_1402AEA78 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v28 + 1, 2u);
      v29 = (*(__int64 (__fastcall **)(char *))(*v28 + 72))((char *)a2 + 24);
      ExReleasePushLockSharedEx(v28 + 1, 2u);
      KeLeaveCriticalRegion();
      v28 = (unsigned __int64 *)unk_1402AEA78;
    }
    else if ( *((_DWORD *)a2 + 12) == 1 )
    {
      v29 = 1;
    }
    else
    {
      if ( unk_1402AEA78 )
      {
        sizeScan = Win32kRS::RegionCore_get_sizeScan((struct REGION *)((char *)a2 + 24), v27);
        v28 = (unsigned __int64 *)unk_1402AEA78;
      }
      else
      {
        sizeScan = *((_DWORD *)a2 + 10);
      }
      v29 = (sizeScan > 0x38) + 2;
    }
    v30 = (char *)this + 976;
    *(_DWORD *)(*((_QWORD *)this + 122) + 116LL) = v29;
    if ( v28 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v28 + 1, 2u);
      v31 = (*(__int64 (__fastcall **)(char *))(*v28 + 72))((char *)a2 + 24);
      v32 = v28 + 1;
      v33 = v31;
      ExReleasePushLockSharedEx(v32, 2u);
      KeLeaveCriticalRegion();
      if ( v33 != 1 )
      {
LABEL_37:
        v34 = *(__m128i *)((char *)a2 + 52);
        v6 = *((unsigned int *)this + 258);
        v27 = (DC *)*((unsigned int *)this + 259);
        v8 = *(_QWORD *)v30;
        *(_DWORD *)(v8 + 120) = v34.m128i_i32[0] - v6;
        *(_DWORD *)(v8 + 124) = _mm_cvtsi128_si32(_mm_srli_si128(v34, 4)) - (_DWORD)v27;
        *(_DWORD *)(v8 + 128) = _mm_srli_si128(v34, 8).m128i_u32[0] - v6;
        *(_DWORD *)(v8 + 132) = _mm_cvtsi128_si32(_mm_srli_si128(v34, 12)) - (_DWORD)v27;
LABEL_38:
        v35 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v6, v27, v8, v24) + 88) + 5672LL);
        v36 = (unsigned __int16)*(_DWORD *)this | (*(_DWORD *)this >> 8) & 0xFF0000;
        if ( v36 >= 0x10000 )
        {
          v37 = (unsigned __int16)*(_DWORD *)this;
          if ( *(_DWORD *)v35 <= 0x10000u )
          {
            v36 = (unsigned __int16)*(_DWORD *)this;
          }
          else
          {
            v38 = *(_QWORD *)(v35 + 16);
            v39 = *(_DWORD *)(v38 + 2056);
            if ( (unsigned __int16)*(_DWORD *)this >= v39 + ((*(unsigned __int16 *)(v38 + 2) + 0xFFFF) << 16) )
            {
              v41 = 0LL;
            }
            else
            {
              if ( (unsigned __int16)*(_DWORD *)this >= v39 )
              {
                v40 = *(_QWORD *)(v38 + 8LL * ((((unsigned __int16)*(_DWORD *)this - v39) >> 16) + 1) + 8);
                v37 = -65536 * (((unsigned __int16)v36 - v39) >> 16) - v39 + (unsigned __int16)v36;
              }
              else
              {
                v40 = *(_QWORD *)(v38 + 8);
              }
              v41 = 0LL;
              if ( (unsigned int)v37 < *(_DWORD *)(v40 + 20) )
              {
                v41 = *(_QWORD *)v40 + 24 * v37;
              }
            }
            if ( *(unsigned __int8 *)(v41 + 13) == HIWORD(v36) )
            {
              v36 = (unsigned __int16)*(_DWORD *)this;
            }
          }
        }
        v43 = *(_QWORD *)(v35 + 16);
        v44 = *(_DWORD *)(v43 + 2056);
        if ( v36 >= v44 + ((*(unsigned __int16 *)(v43 + 2) + 0xFFFF) << 16) )
        {
          v47 = 0LL;
        }
        else
        {
          if ( v36 >= v44 )
          {
            v45 = *(_QWORD *)(v43 + 8LL * (((v36 - v44) >> 16) + 1) + 8);
            v46 = v36 + -65536 * ((v36 - v44) >> 16) - v44;
          }
          else
          {
            v45 = *(_QWORD *)(v43 + 8);
            v46 = v36;
          }
          v47 = 0LL;
          if ( v46 < *(_DWORD *)(v45 + 20)
            && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v45 + 24) + 8 * ((unsigned __int64)v46 >> 8))
                         + 16LL * (unsigned __int8)v46
                         + 8) )
          {
            v47 = *(_QWORD *)v45 + 24LL * v46;
          }
        }
        if ( v36 >= 0x10000 )
        {
          v48 = (unsigned __int16)v36;
          if ( *(_DWORD *)v35 <= 0x10000u )
          {
            v36 = (unsigned __int16)v36;
          }
          else
          {
            v49 = *(_QWORD *)(v35 + 16);
            v50 = *(_DWORD *)(v49 + 2056);
            if ( (unsigned __int16)v36 >= v50 + ((*(unsigned __int16 *)(v49 + 2) + 0xFFFF) << 16) )
            {
              v52 = 0LL;
            }
            else
            {
              if ( (unsigned __int16)v36 >= v50 )
              {
                v51 = *(_QWORD *)(v49 + 8LL * ((((unsigned __int16)v36 - v50) >> 16) + 1) + 8);
                v48 = -65536 * (((unsigned __int16)v36 - v50) >> 16) - v50 + (unsigned __int16)v36;
              }
              else
              {
                v51 = *(_QWORD *)(v49 + 8);
              }
              v52 = 0LL;
              if ( (unsigned int)v48 < *(_DWORD *)(v51 + 20) )
              {
                v52 = *(_QWORD *)v51 + 24 * v48;
              }
            }
            if ( *(unsigned __int8 *)(v52 + 13) == HIWORD(v36) )
            {
              v36 = (unsigned __int16)v36;
            }
          }
        }
        v53 = *(_QWORD *)(v35 + 16);
        v54 = *(_DWORD *)(v53 + 2056);
        if ( v36 >= v54 + ((*(unsigned __int16 *)(v53 + 2) + 0xFFFF) << 16)
          || (v36 >= v54
            ? (v55 = *(_QWORD *)(v53 + 8LL * (((v36 - v54) >> 16) + 1) + 8), v36 += -65536 * ((v36 - v54) >> 16) - v54)
            : (v55 = *(_QWORD *)(v53 + 8)),
              v36 >= *(_DWORD *)(v55 + 20)) )
        {
          v56 = 0LL;
        }
        else
        {
          v56 = *(DC **)(*(_QWORD *)(**(_QWORD **)(v55 + 24) + 8 * ((unsigned __int64)v36 >> 8))
                       + 16LL * (unsigned __int8)v36
                       + 8);
        }
        if ( v56 != this )
        {
          v47 = 0LL;
        }
        *(_BYTE *)(v47 + 15) &= ~4u;
        return;
      }
    }
    else if ( *((_DWORD *)a2 + 12) != 1 )
    {
      v30 = (char *)this + 976;
      goto LABEL_37;
    }
    *(_OWORD *)(*(_QWORD *)v30 + 120LL) = xmmword_14026ABA8;
    goto LABEL_38;
  }
}
