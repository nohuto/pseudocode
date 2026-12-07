/*
 * XREFs of NtfsFindStartingNode
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     McTemplateU0pppd_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireParentForSystemFile
 *     NtfsCreateScb
 *     NtfsFindPrefix
 *     NtfsFindPrefixHashEntry
 *     NtfsIsReparseRequired
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsParseNameForCreate
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbWithPaging
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsFindStartingNode(
        __int64 a1,
        _IRP *a2,
        UNICODE_STRING *a3,
        _WORD *a4,
        unsigned int *a5,
        struct _KTHREAD **a6,
        _QWORD *a7,
        unsigned __int16 *a8)
{
  __int64 v9; // r14
  int v10; // r10d
  _DWORD *v11; // r13
  __int64 v12; // rcx
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // r11
  __int64 result; // rax
  __int64 v17; // r8
  int v18; // eax
  unsigned int v19; // r8d
  unsigned __int16 *v20; // r9
  int v21; // r8d
  int v22; // edx
  unsigned __int16 *v23; // rdi
  unsigned int v24; // edx
  unsigned int *v25; // rax
  char v26; // r9
  int v27; // ecx
  unsigned __int16 v28; // si
  int v29; // ecx
  unsigned int v30; // r8d
  char *PoolWithTag; // rax
  char *v32; // rdi
  char *v33; // rdi
  UNICODE_STRING *v34; // rsi
  __int64 v35; // rcx
  unsigned __int16 Length; // dx
  unsigned __int16 v37; // r8
  __int16 v38; // cx
  __int64 v39; // rdi
  int v40; // ecx
  __int64 v41; // r9
  char v42; // r9
  int v43; // ecx
  WCHAR *v44; // rdx
  USHORT v45; // cx
  __int16 *Scb; // rsi
  _QWORD *v47; // rdi
  __int64 v48; // r8
  __int64 PrefixHashEntry; // rax
  BOOL v50; // eax
  struct _KTHREAD *v51; // rcx
  __int64 v52; // rdx
  char v53; // r9
  struct _KTHREAD *Prefix; // rax
  int v55; // eax
  __int64 v56; // rcx
  unsigned __int64 *v57; // rdi
  __int64 v58; // r8
  unsigned int v59; // ecx
  __int64 v60; // rdx
  WCHAR *v61; // rcx
  char v62; // r9
  __int64 v63; // rdi
  __int64 v64; // rax
  __int16 v66; // ax
  __int16 v67; // cx
  USHORT v68; // cx
  __int64 v69; // rdx
  struct _KTHREAD *v70; // rdx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  char v74; // si
  __int64 v75; // rcx
  _DWORD *v76; // rcx
  __int64 v77; // rax
  __int64 v78; // r14
  __int64 v79; // rsi
  int v80; // r15d
  int v81; // r12d
  __int64 v82; // r13
  __int64 v83; // rax
  __int64 v84; // r10
  int v85; // eax
  int v86; // eax
  struct _KTHREAD *v87; // r8
  int v88[2]; // [rsp+28h] [rbp-A0h]
  unsigned int v89; // [rsp+28h] [rbp-A0h]
  char v90; // [rsp+40h] [rbp-88h]
  __int64 v91; // [rsp+48h] [rbp-80h]
  __int64 v92; // [rsp+50h] [rbp-78h]
  __int64 v93; // [rsp+58h] [rbp-70h]
  __int16 *v94; // [rsp+70h] [rbp-58h]
  UNICODE_STRING v95; // [rsp+80h] [rbp-48h] BYREF

  v9 = a1;
  v92 = *(_QWORD *)(a1 + 96);
  v10 = 1;
  v11 = 0LL;
  v12 = 0LL;
  v94 = 0LL;
  v93 = 0LL;
  *a4 = 0;
  v13 = *((_QWORD *)a8 + 4);
  v14 = *(_OWORD *)(v13 + 88);
  *(_OWORD *)a8 = v14;
  *((_OWORD *)a8 + 1) = v14;
  v15 = *(_QWORD *)(v13 + 64);
  v91 = v15;
  v90 = *(_BYTE *)(*((_QWORD *)a8 + 22) + 19LL);
  if ( v15 )
  {
    if ( *a8 && **((_WORD **)a8 + 1) == 58 && (unsigned __int8)(*(_BYTE *)(*((_QWORD *)a8 + 22) + 19LL) - 2) <= 1u )
    {
      *(_DWORD *)(v9 + 4) |= 0x10000u;
    }
    if ( *a8 && **((_WORD **)a8 + 1) == 92 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA60DFu);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v12 = *(_QWORD *)(v15 + 24);
    v94 = (__int16 *)v12;
    if ( v12 )
    {
      v17 = *(_QWORD *)(v15 + 32);
      v93 = v17;
      v92 = *(_QWORD *)(v12 + 192);
      v11 = *(_DWORD **)(v12 + 184);
      v18 = *(_DWORD *)(v92 + 4);
      if ( (v18 & 1) == 0 && (!v17 || *(_BYTE *)(v17 + 88) != 4 || (v18 & 2) == 0) )
      {
        NtfsRaiseStatusInternal(v9, 0xC000026E, 0LL, 0LL, 0LL);
      }
      if ( v17 )
      {
        v10 = *(unsigned __int8 *)(v17 + 88);
      }
      else
      {
        v10 = 5;
      }
    }
    else
    {
      v92 = 0LL;
      v17 = 0LL;
      v93 = 0LL;
    }
    if ( ((v10 - 1) & 0xFFFFFFFB) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v19 = 680179;
      goto LABEL_122;
    }
    if ( (*(_DWORD *)(v12 + 512) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0xA60FBu);
      }
      return 3221225480LL;
    }
    if ( (*(_DWORD *)(v17 + 4) & 2) == 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) != 0 || *a8 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225485LL;
        }
        v19 = 680214;
        goto LABEL_122;
      }
      *(_OWORD *)a4 = *(_OWORD *)(v12 + 264);
      *a5 = *(_DWORD *)(v12 + 256);
    }
    *(_DWORD *)(v9 + 264) = *(_DWORD *)(v17 + 100);
    if ( (*(_DWORD *)(v17 + 4) & 8) != 0 )
    {
      *((_DWORD *)a8 + 39) |= 0x40u;
    }
    if ( (*(_DWORD *)(v17 + 4) & 0x20000) != 0 )
    {
      *((_DWORD *)a8 + 39) |= 1u;
    }
  }
  if ( *a8 )
  {
    if ( v10 != 4 )
    {
      goto LABEL_43;
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v19 = 680269;
LABEL_122:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v19);
    return 3221225485LL;
  }
  if ( v10 == 1 || v10 == 4 )
  {
    *(_DWORD *)(v9 + 12) |= 0x300u;
    NtfsRaiseStatusInternal(v9, 0xC00000D8, 0LL, 0LL, 680259LL);
  }
LABEL_43:
  v20 = a8 + 78;
  v21 = *((_DWORD *)a8 + 39);
  v22 = v21;
  v23 = a8 + 78;
  if ( (v21 & 0x50) != 0 || (v21 & 0x20) == 0 )
  {
    goto LABEL_60;
  }
  if ( v12 )
  {
    if ( *(_WORD *)v12 == 1795 )
    {
      goto LABEL_49;
    }
    if ( *(_WORD *)v12 == 1796 )
    {
      v23 = a8 + 78;
LABEL_49:
      v22 = *((_DWORD *)a8 + 39);
      v20 = v23;
      if ( (*(_DWORD *)(*(_QWORD *)(v12 + 184) + 16LL) & 0x400) != 0 )
      {
        goto LABEL_60;
      }
    }
  }
  v22 = *((_DWORD *)a8 + 39);
  v23 = v20;
  if ( !*a8 || **((_WORD **)a8 + 1) == 58 )
  {
    goto LABEL_60;
  }
  if ( !v15 )
  {
    if ( a8[8] <= 2u )
    {
      goto LABEL_60;
    }
    v22 = *((_DWORD *)a8 + 39);
    if ( *(_WORD *)(*((_QWORD *)a8 + 3) + 2LL) == 58 )
    {
      goto LABEL_60;
    }
    v22 = *((_DWORD *)a8 + 39);
    v23 = a8 + 78;
  }
  if ( !v15 )
  {
LABEL_59:
    v24 = v22 | 0x400;
    v25 = (unsigned int *)(a8 + 78);
    goto LABEL_61;
  }
  if ( v10 == 3 )
  {
    v22 = *((_DWORD *)a8 + 39);
    v23 = a8 + 78;
    goto LABEL_59;
  }
LABEL_60:
  v25 = (unsigned int *)v23;
  v24 = v22 & 0xFFFFFBFF;
LABEL_61:
  *v25 = v24;
  if ( v15 )
  {
    *((_QWORD *)a8 + 12) = v11;
    v26 = 24;
    if ( (v24 & 0x400) == 0 )
    {
      v26 = 8;
    }
    NtfsAcquireFcbWithPaging(v9, (__int64)v11, 0LL, v26);
    v15 = v91;
  }
  if ( (*(_DWORD *)v23 & 0x40) == 0 )
  {
    v27 = *a8;
    if ( v15 )
    {
      if ( !(_WORD)v27 || *(_WORD *)(v93 + 16) == 2 || **((_WORD **)a8 + 1) == 58 )
      {
        v28 = 0;
      }
      else
      {
        v28 = 2;
      }
      v29 = v28 + *(unsigned __int16 *)(v93 + 16) + v27;
      if ( (v29 & 0xFFFF0000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v30 = 680370;
          goto LABEL_294;
        }
        return 3221225523LL;
      }
      a8[8] = v29;
      a8[9] = v29;
      if ( !(_WORD)v29 )
      {
        v34 = (UNICODE_STRING *)(a8 + 8);
        *((_QWORD *)a8 + 3) = 0LL;
        goto LABEL_82;
      }
      PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, (unsigned __int16)v29, 'CFtN');
      v32 = PoolWithTag;
      *((_QWORD *)a8 + 3) = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v9, 0xC000009A, 0xA61E5u);
        }
        NtfsRaiseStatusInternal(v9, 0xC000009A, 0LL, 0LL, 680421LL);
      }
      memmove(PoolWithTag, *(const void **)(v93 + 24), *(unsigned __int16 *)(v93 + 16));
      v33 = &v32[*(unsigned __int16 *)(v93 + 16)];
      if ( v28 )
      {
        *(_WORD *)v33 = 92;
        v33 += 2;
      }
      if ( *a8 )
      {
        memmove(v33, *((const void **)a8 + 1), *a8);
      }
    }
    else
    {
      if ( !(_WORD)v27 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA620Cu);
        }
        return 3221225530LL;
      }
      if ( **((_WORD **)a8 + 1) != 92 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v19 = 680465;
          goto LABEL_122;
        }
        return 3221225485LL;
      }
    }
  }
  v34 = (UNICODE_STRING *)(a8 + 8);
LABEL_82:
  v35 = *((_QWORD *)a8 + 22);
  if ( (*(_BYTE *)(v35 + 2) & 4) != 0 )
  {
    if ( (*(_DWORD *)(v35 + 16) & 0x200000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v19 = 680491;
        goto LABEL_122;
      }
      return 3221225485LL;
    }
    Length = v34->Length;
    v34->MaximumLength = v34->Length;
    a8[34] = Length;
    if ( !*a8 || **((_WORD **)a8 + 1) == 58 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v19 = 680515;
        goto LABEL_122;
      }
      return 3221225485LL;
    }
    if ( Length != 2 || (v37 = 2, *v34->Buffer != 92) )
    {
      v38 = (Length >> 1) - 2;
      if ( v38 >= 0 )
      {
        while ( v34->Buffer[v38] != 92 )
        {
          if ( --v38 < 0 )
          {
            Length = a8[8];
            goto LABEL_103;
          }
        }
        Length = 2 * v38;
        v34->Length = 2 * v38;
      }
LABEL_103:
      if ( v38 >= 0 )
      {
        v37 = Length;
        if ( !v38 )
        {
          v34->Length = 2;
          v37 = 2;
        }
      }
      else
      {
        v34->Length = 0;
        v37 = 0;
      }
    }
    if ( v37 > 2u && v34->Buffer[((unsigned __int64)v37 >> 1) - 1] == 92 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v30 = 680562;
        goto LABEL_294;
      }
      return 3221225523LL;
    }
    if ( !v91 && (v37 <= 2u || v34->Buffer[1] == 58) )
    {
      *((_DWORD *)a8 + 39) &= ~0x400u;
    }
  }
  *((_DWORD *)a8 + 39) |= 0x2000u;
  while ( 1 )
  {
    v39 = *((_QWORD *)a8 + 4);
    *a6 = 0LL;
    if ( (*((_DWORD *)a8 + 39) & 0x2000) != 0 )
    {
      v41 = v91;
    }
    else
    {
      if ( !NtfsParseNameForCreate(v9, a3, v39 + 88, (__int64)a8, &v34->Length, (__int64)a8, a4, a5) )
      {
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225523LL;
        }
        v30 = 680611;
        goto LABEL_294;
      }
      v40 = *(_DWORD *)(v9 + 4);
      if ( (v40 & 0x10000) == 0 && *a4 && (unsigned __int8)(v90 - 2) <= 1u )
      {
        *(_DWORD *)(v9 + 4) = v40 | 0x10000;
      }
      v41 = v91;
      if ( v91 )
      {
        if ( (v11[1] & 0x100) != 0
          && (*((_DWORD *)a8 + 39) & 0x40) != 0
          && v34->MaximumLength
          && !v34->Length
          && *v34->Buffer == 58
          && (unsigned int)(v11[2] - 12) > 3 )
        {
          if ( !*((_QWORD *)a8 + 12) )
          {
            *((_QWORD *)a8 + 12) = v11;
            NtfsAcquireFcbWithPaging(v9, (__int64)v11, 0LL, 8);
          }
          NtfsAcquireParentForSystemFile(v9, (__int64)v11);
          goto LABEL_144;
        }
        if ( !*((_QWORD *)a8 + 12) )
        {
          *((_QWORD *)a8 + 12) = v11;
          if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
          {
            v42 = 24;
          }
          else
          {
            v42 = 8;
          }
          NtfsAcquireFcbWithPaging(v9, (__int64)v11, 0LL, v42);
LABEL_144:
          v41 = v91;
        }
      }
    }
    *a3 = *v34;
    *((_DWORD *)a8 + 21) = 0;
    *((_DWORD *)a8 + 19) = 0;
    if ( *(_WORD *)(v39 + 88) )
    {
      v43 = *((_DWORD *)a8 + 39);
      if ( (v43 & 0x10) == 0 || **(_WORD **)(v39 + 96) == 58 )
      {
        if ( v41 )
        {
          if ( (v43 & 0x40) == 0 )
          {
            v44 = (PWCH)((char *)a3->Buffer + *(unsigned __int16 *)(v93 + 16));
            a3->Buffer = v44;
            v45 = a3->Length - *(_WORD *)(v93 + 16);
            a3->Length = v45;
            if ( v45 )
            {
              if ( *v44 == 92 )
              {
                a3->Buffer = v44 + 1;
                a3->Length = v45 - 2;
              }
            }
          }
          *a6 = *(struct _KTHREAD **)(v93 + 72);
          Scb = v94;
          v47 = (_QWORD *)v92;
          if ( !a3->Length && (*((_DWORD *)a8 + 39) & 0x400) != 0 )
          {
            ExAcquirePushLockSharedEx((PULONG_PTR)(v92 + 656), 0);
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
            ExReleasePushLockEx(v92 + 656, 0LL);
            NtfsReleaseFcbWithPaging(v9, *((_QWORD *)a8 + 12));
            NtfsAcquireFcbWithPaging(v9, *((_QWORD *)a8 + 12), 0LL, 0);
            ExAcquirePushLockSharedEx((PULONG_PTR)(v92 + 656), 0);
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
            ExReleasePushLockEx(v92 + 656, 0LL);
            *((_DWORD *)a8 + 39) &= ~0x400u;
            v41 = v91;
            v47 = (_QWORD *)v92;
          }
        }
        else
        {
          v47 = (_QWORD *)v92;
          *a6 = *(struct _KTHREAD **)(v92 + 240);
          Scb = *(__int16 **)(v92 + 32);
          ++a3->Buffer;
          a3->Length -= 2;
        }
        *a7 = 0LL;
        if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
        {
          v48 = (__int64)Scb;
          if ( !v41 )
          {
            v48 = 0LL;
          }
          PrefixHashEntry = NtfsFindPrefixHashEntry(v9, (__int64)(v47 + 621), v48, v90, a8, a3);
          if ( PrefixHashEntry )
          {
            *a6 = (struct _KTHREAD *)PrefixHashEntry;
            *((_DWORD *)a8 + 39) |= 0x200u;
            if ( !a3->Length )
            {
              goto LABEL_187;
            }
            Scb = *(__int16 **)(PrefixHashEntry + 136);
            if ( !Scb )
            {
              Scb = NtfsCreateScb(v9, *((_QWORD *)a8 + 12), 160, &NtfsFileNameIndex, 1, 0LL, 0LL);
            }
          }
          else if ( v91 )
          {
            v50 = (v11[44] & 0x10000000) != 0 && (v11[4] & 0x400) != 0;
            if ( v50 || (v51 = *a6) == 0LL || (*((_DWORD *)v51 + 1) & 0x20) == 0 && v51 != (struct _KTHREAD *)v47[30] )
            {
              *((_DWORD *)a8 + 39) |= 0x1000u;
            }
          }
        }
        if ( a3->Length && Scb )
        {
          if ( !*((_QWORD *)a8 + 12) )
          {
            v52 = *(_QWORD *)(v47[4] + 184LL);
            *((_QWORD *)a8 + 12) = v52;
            if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
            {
              v53 = 16;
            }
            else
            {
              v53 = 0;
            }
            NtfsAcquireFcbWithPaging(v9, v52, 0LL, v53);
          }
          v95 = *a3;
          Prefix = (struct _KTHREAD *)NtfsFindPrefix(v9, (__int64)Scb, (__int64)a8, a7, &v95, a3);
          v41 = v91;
          if ( Prefix )
          {
            *a6 = Prefix;
            *((_DWORD *)a8 + 39) |= 0x200u;
          }
          else if ( v91 && *a3->Buffer != 58 && (*(_DWORD *)(*((_QWORD *)Scb + 23) + 176LL) & 0x10000000) != 0 )
          {
            *((_DWORD *)a8 + 39) |= 0x200u;
          }
          goto LABEL_188;
        }
LABEL_187:
        v41 = v91;
LABEL_188:
        v55 = *((_DWORD *)a8 + 39);
        if ( (v55 & 0x400) != 0 && v90 != 1 )
        {
          if ( (v55 & 0x200) == 0 || !NtfsIsReparseRequired(v9, (__int64)a8, (__int64)a3) )
          {
            v56 = *((_QWORD *)a8 + 12);
            if ( (*(_DWORD *)(v56 + 4) & 8) == 0
              || (*(_DWORD *)(v56 + 176) & 0x10000000) != 0
              || !a3->Length
              || *a3->Buffer == 58 )
            {
              v57 = v47 + 82;
              ExAcquirePushLockSharedEx(v57, 0);
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
              ExReleasePushLockEx((__int64)v57, 0LL);
              NtfsReleaseFcbWithPaging(v9, *((_QWORD *)a8 + 12));
              NtfsAcquireFcbWithPaging(v9, *((_QWORD *)a8 + 12), 0LL, 8);
              ExAcquirePushLockSharedEx(v57, 0);
              _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
              ExReleasePushLockEx((__int64)v57, 0LL);
              *((_DWORD *)a8 + 39) &= ~0x400u;
            }
          }
          v41 = v91;
        }
        v34 = (UNICODE_STRING *)(a8 + 8);
        goto LABEL_199;
      }
    }
    if ( !v41 )
    {
      v58 = v92;
      *a6 = *(struct _KTHREAD **)(v92 + 240);
      ++a3->Buffer;
      a3->Length -= 2;
      goto LABEL_200;
    }
    *a6 = *(struct _KTHREAD **)(v93 + 72);
    if ( !*(_WORD *)(v39 + 88) )
    {
LABEL_226:
      a3->Length = 0;
      goto LABEL_199;
    }
    if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
    {
      v66 = *(_WORD *)(v93 + 16);
      v67 = 0;
      if ( v66 != 2 )
      {
        v67 = 2;
      }
      v68 = v66 + v67;
      a3->Buffer = (PWCH)((char *)a3->Buffer + v68);
      if ( a3->Length < v68 )
      {
        goto LABEL_226;
      }
      a3->Length -= v68;
    }
LABEL_199:
    v58 = v92;
LABEL_200:
    v59 = a3->Length;
    if ( !(_WORD)v59 || (*((_DWORD *)a8 + 39) & 0x2000) == 0 || !(v59 >> 1) )
    {
      break;
    }
    v60 = (v59 >> 1) - 1LL;
    v61 = &a3->Buffer[v60];
    while ( *v61 != 58 )
    {
      --v61;
      if ( --v60 < 0 )
      {
        goto LABEL_206;
      }
    }
    *((_DWORD *)a8 + 39) &= ~0x2000u;
    v69 = *((_QWORD *)a8 + 12);
    if ( v69 && (_DWORD *)v69 != v11 )
    {
      NtfsReleaseFcbWithPaging(v9, v69);
      *((_QWORD *)a8 + 12) = 0LL;
    }
    *a7 = 0LL;
  }
LABEL_206:
  if ( !*((_QWORD *)a8 + 12) )
  {
    if ( !v41 )
    {
      v11 = *(_DWORD **)(*(_QWORD *)(v58 + 32) + 184LL);
    }
    *((_QWORD *)a8 + 12) = v11;
    v62 = 24;
    if ( (*((_DWORD *)a8 + 39) & 0x400) == 0 )
    {
      v62 = 8;
    }
    NtfsAcquireFcbWithPaging(v9, (__int64)v11, 0LL, v62);
  }
  v63 = *((_QWORD *)a8 + 12);
  if ( v63 )
  {
    v64 = *((_QWORD *)a8 + 29);
    if ( v64 )
    {
      if ( *(_WORD *)v64 >= 8u
        && (*(_DWORD *)(v64 + 4) & 0x10) != 0
        && (*(_DWORD *)(v63 + 176) & 0x10000000) != 0
        && (*(_DWORD *)(v63 + 16) & 0x400) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BA, 0xA6557u);
        }
        return 3221226682LL;
      }
    }
  }
  v70 = *a6;
  if ( (*a6
     && ((*((_DWORD *)v70 + 1) & 1) != 0
      || (*(_BYTE *)(*((_QWORD *)v70 + 24) + 65LL) & 3) != 0 && (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) & 0x20) != 0)
     || !*(_WORD *)(v63 + 188))
    && *a8
    && (*(_DWORD *)(v9 + 428) & 0x480008) == 0 )
  {
    v71 = *(_QWORD *)(v63 + 328);
    if ( v71 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v71 + 136), 1u);
      v71 = *(_QWORD *)(v63 + 328);
    }
    v72 = *((_QWORD *)a8 + 23);
    if ( v72 && v71 && (v73 = *(_QWORD *)(v71 + 24)) != 0 && *(_QWORD *)(v73 + 232) != v72 )
    {
      *((_DWORD *)a8 + 39) |= 0x400000u;
      v74 = 1;
    }
    else
    {
      v74 = 0;
    }
    v75 = *(_QWORD *)(v63 + 328);
    if ( v75 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v75 + 136));
    }
    if ( !v74 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA6565u);
      }
      return 3221225558LL;
    }
  }
  *(_OWORD *)(*((_QWORD *)a8 + 4) + 88LL) = *((_OWORD *)a8 + 1);
  if ( a3->Length )
  {
    if ( !*a6 )
    {
      return 0LL;
    }
    result = 0LL;
    if ( (*(_BYTE *)(*((_QWORD *)*a6 + 24) + 65LL) & 3) == 2 )
    {
      *((_DWORD *)a8 + 39) |= 1u;
    }
    return result;
  }
  v76 = (_DWORD *)(v9 + 428);
  if ( (*(_DWORD *)(v9 + 428) & 0x80008) != 0 )
  {
    goto LABEL_290;
  }
  if ( *a6 && (v77 = *((_QWORD *)*a6 + 3)) != 0 )
  {
    if ( *(int *)(*(_QWORD *)(v77 + 184) + 176LL) >= 0 )
    {
      v76 = (_DWORD *)(v9 + 428);
      goto LABEL_264;
    }
LABEL_282:
    if ( *a8 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v63 + 320) + 132LL), 4, 4) )
    {
      if ( (*(_DWORD *)(v9 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v88[0] = *(_DWORD *)(*(_QWORD *)(v63 + 320) + 132LL);
        McTemplateU0pppd_EtwWriteTransfer(
          (unsigned int)v88[0],
          &create_c26003,
          KeGetCurrentThread(),
          v63,
          *(_QWORD *)(v63 + 8),
          *(_QWORD *)v88);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA659Du);
      }
      return 3221225506LL;
    }
LABEL_290:
    v84 = a1;
  }
  else
  {
LABEL_264:
    v78 = *((_QWORD *)a8 + 23);
    v79 = *(_QWORD *)(v63 + 328);
    v80 = 0;
    v81 = 0;
    v82 = 0LL;
    if ( !v78 )
    {
      v78 = 1LL;
    }
    if ( v79 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v79 + 136), 1u);
      if ( (*(_DWORD *)(v79 + 4) & 0x200000) != 0 )
      {
        LOBYTE(v80) = *(_WORD *)(v63 + 188) != 0;
      }
      v81 = *(_DWORD *)(v79 + 20);
      v83 = *(_QWORD *)(v79 + 24);
      if ( v83 )
      {
        v82 = *(_QWORD *)(v83 + 232);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v79 + 136));
      v84 = a1;
      v76 = (_DWORD *)(a1 + 428);
    }
    else
    {
      v84 = a1;
    }
    if ( (*v76 & 0x80008) != 0 )
    {
      v85 = *(unsigned __int16 *)(v63 + 188);
    }
    else
    {
      if ( v78 == 1 || v78 != v82 )
      {
        v86 = *(unsigned __int16 *)(v63 + 188) - v81;
      }
      else
      {
        v86 = *(unsigned __int16 *)(v63 + 188);
      }
      v85 = v86 - v80;
    }
    if ( !v85 )
    {
      v9 = a1;
      goto LABEL_282;
    }
  }
  if ( *a4 <= 0x1FEu )
  {
    v89 = *a5;
    v87 = *a6;
    if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
    {
      return NtfsOpenExistingPrefixFcb(v84, a2, (__int64)v87, a8[8], a4, v89, (LONGLONG)a8);
    }
    result = NtfsOpenFcbById(v84, a2, v87, *(_QWORD *)(v63 + 8), a4, v89, (__int64)a8);
    if ( (_DWORD)result != 259 && (_DWORD)result != 871 && (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) == 0 )
    {
      *(_WORD *)(*((_QWORD *)a8 + 4) + 90LL) = 0;
    }
    return result;
  }
  if ( !NtfsStatusDebugFlags )
  {
    return 3221225523LL;
  }
  v30 = 681384;
LABEL_294:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, v30);
  return 3221225523LL;
}
