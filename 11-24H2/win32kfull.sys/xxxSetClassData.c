/*
 * XREFs of xxxSetClassData
 * Callers:
 *     xxxSetClassLong
 *     xxxSetClassLongPtr
 * Callees:
 *     ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@PEAUtagCLS@@@Z
 *     ??1?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ?ClassUnlockWorker@@YAPEAUtagCLS@@PEAU1@@Z
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 *     AllocateUnicodeString
 *     ClassLock
 *     GetCPD
 *     HMValidateHandleNoRip
 *     MapClientNeuterToClientPfn
 *     MapClientToServerPfn
 *     MapServerToClientPfn
 *     SetLastNtError
 *     UserSetLastError
 */

_QWORD *__fastcall xxxSetClassData(struct tagWND *a1, int a2, unsigned __int64 a3, int a4)
{
  __int64 v6; // rsi
  __int64 v8; // rdx
  _QWORD *v9; // rdi
  unsigned int v10; // r14d
  struct _CALLPROCDATA **v11; // rbx
  __int64 v12; // rdx
  struct tagTHREADINFO *v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r12
  __int64 v19; // rax
  _DWORD *v20; // rax
  char v21; // cl
  unsigned __int64 v22; // r14
  __int64 i; // rdx
  int v24; // ecx
  _DWORD *v25; // rax
  char v26; // cl
  unsigned __int64 v27; // rsi
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  PWCH Buffer; // rdx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  _QWORD *v36; // r8
  __int64 v37; // rcx
  __int64 UserSessionState; // rax
  __int64 v39; // rax
  int v40; // ecx
  __int64 CPD; // rax
  __int64 v42; // rax
  __int64 v43[2]; // [rsp+38h] [rbp-70h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-60h] BYREF
  UNICODE_STRING v45; // [rsp+58h] [rbp-50h] BYREF
  __int128 v46; // [rsp+68h] [rbp-40h] BYREF
  __int64 v47; // [rsp+78h] [rbp-30h]

  v6 = a2;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v43, *((_QWORD *)a1 + 17));
  v9 = 0LL;
  v10 = 0;
  v46 = 0LL;
  v47 = 0LL;
  v45 = 0LL;
  DestinationString = 0LL;
  if ( (_DWORD)v6 == -12 )
  {
    goto LABEL_2;
  }
  if ( (_DWORD)v6 == -24 )
  {
    v16 = *(_QWORD *)v43[0];
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 6LL) & 1) != 0 )
    {
      v18 = MapServerToClientPfn(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 32LL), a4);
      v17 = *(_QWORD *)v43[0];
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 6LL) &= ~1u;
      if ( a4 )
      {
        v17 = *(_QWORD *)v43[0];
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 6LL) |= 2u;
      }
    }
    else
    {
      v18 = MapClientNeuterToClientPfn(v16, 0LL, a4);
      if ( v18 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 32LL)
        && a4 != ((*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 6LL) >> 1) & 1) )
      {
        v10 = 2 - (a4 != 0);
      }
    }
    if ( v10 )
    {
      CPD = GetCPD(*(_QWORD *)v43[0], v10 | 0x10, v18);
      if ( CPD )
      {
        v18 = CPD;
      }
    }
    if ( (a3 & 0xFFFF0000) == 0xFFFF0000 )
    {
      LOBYTE(v17) = 7;
      v42 = HMValidateHandleNoRip(a3, v17);
      if ( v42 )
      {
        a3 = *(_QWORD *)(*(_QWORD *)(v42 + 40) + 16LL);
      }
    }
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 32LL) = a3;
    v19 = MapClientToServerPfn(a3);
    if ( v19 )
    {
      v14 = *(_QWORD *)v43[0];
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 32LL) = v19;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 6LL) |= 1u;
    }
    else if ( a4 )
    {
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 6LL) |= 2u;
      goto LABEL_13;
    }
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 6LL) &= ~2u;
LABEL_13:
    v9 = (_QWORD *)v18;
    goto LABEL_4;
  }
  if ( (_DWORD)v6 != -29 )
  {
    switch ( (_DWORD)v6 )
    {
      case 0xFFFFFFDE:
        goto LABEL_2;
      case 0xFFFFFFEC:
        v40 = 87;
LABEL_79:
        UserSetLastError(v40);
        goto LABEL_47;
      case 0xFFFFFFEE:
        v14 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 80LL);
        v37 = *(_QWORD *)v43[0];
        v18 = (unsigned int)(v14 + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 84LL));
        while ( v10 < 5 )
        {
          UserSessionState = W32GetUserSessionState(v37);
          v37 = *(_QWORD *)v43[0];
          v14 = *(_QWORD *)(*(_QWORD *)v43[0] + 8LL);
          if ( *(_WORD *)v14 == *(_WORD *)(*(_QWORD *)(UserSessionState + 21056)
                                         + 2LL * (((unsigned int)gDefaultServerClasses[12 * v10] >> 3) & 0x1F)
                                         + 868) )
          {
            v14 = (unsigned int)dword_14036C5C8[12 * v10];
            v39 = *(_QWORD *)(*(_QWORD *)v43[0] + 8LL);
            if ( a3 >= v14 )
            {
              *(_DWORD *)(v39 + 84) = v14;
              LODWORD(a3) = a3 - *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 84LL);
            }
            else
            {
              if ( _bittest16((const signed __int16 *)(v39 + 6), 9u) )
              {
                goto LABEL_78;
              }
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 84LL) = 0;
            }
            break;
          }
          ++v10;
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 80LL) = a3;
        goto LABEL_13;
      case 0xFFFFFFF2:
LABEL_2:
        if ( (unsigned int)ClassLock(*(_QWORD *)v43[0], &v46) )
        {
          v9 = xxxSetClassCursor(a1, *(struct tagCLS **)v43[0], v6, a3);
          v11 = *(struct _CALLPROCDATA ***)v43[0];
          v13 = PtiCurrent(v43[0], v12);
          *((_QWORD *)v13 + 48) = v46;
          ClassUnlockWorker(v11);
          goto LABEL_4;
        }
LABEL_78:
        v40 = 5;
        goto LABEL_79;
    }
    if ( (_DWORD)v6 != -8 )
    {
      if ( (_DWORD)v6 == -32 )
      {
        v24 = 87;
      }
      else
      {
        if ( (int)v6 + 34 >= 0 )
        {
          _mm_lfence();
          if ( byte_14037C23A[v6] )
          {
            SmartObjStackRefBase<tagCLS>::operator=(v43, *(_QWORD *)(*(_QWORD *)v43[0] + 56LL));
            v20 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + byte_14037C23A[v6]);
            v21 = byte_140371C42[v6];
            if ( v21 == 4 )
            {
              v22 = (unsigned int)*v20;
              *v20 = a3;
              if ( (_DWORD)v6 == -26 && (_DWORD)v22 != (_DWORD)a3 )
              {
                DwmUpdateCloseButton(a1, 1);
              }
            }
            else if ( v21 == 8 )
            {
              v22 = *(_QWORD *)v20;
              *(_QWORD *)v20 = a3;
            }
            else
            {
              v22 = *(unsigned __int16 *)v20;
              *(_WORD *)v20 = a3;
            }
            for ( i = *(_QWORD *)(*(_QWORD *)v43[0] + 64LL); ; i = **(_QWORD **)v43[0] )
            {
              SmartObjStackRefBase<tagCLS>::operator=(v43, i);
              if ( !*(_QWORD *)v43[0] )
              {
                break;
              }
              v25 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + byte_14037C23A[v6]);
              v26 = byte_140371C42[v6];
              if ( v26 == 4 )
              {
                v22 = (unsigned int)*v25;
                *v25 = a3;
              }
              else if ( v26 == 8 )
              {
                v22 = *(_QWORD *)v25;
                *(_QWORD *)v25 = a3;
              }
              else
              {
                v22 = *(unsigned __int16 *)v25;
                *(_WORD *)v25 = a3;
              }
            }
            v9 = (_QWORD *)v22;
            goto LABEL_4;
          }
        }
        v24 = 1413;
      }
      UserSetLastError(v24);
LABEL_4:
      SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v43, v14);
      return v9;
    }
    v27 = *(_QWORD *)(*(_QWORD *)v43[0] + 96LL);
    v28 = *(_QWORD *)(a3 + 16);
    v29 = *(_QWORD *)(v28 + 8);
    if ( (v29 & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      v34 = *(_QWORD *)v43[0];
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 40LL) = v29;
      *(_QWORD *)(v34 + 96) = v29;
      goto LABEL_52;
    }
    RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v28 + 8));
    if ( !DestinationString.Length )
    {
      v30 = *(_QWORD *)v43[0];
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 40LL) = 0LL;
      *(_QWORD *)(v30 + 96) = 0LL;
LABEL_52:
      *(_QWORD *)(a3 + 16) = 0LL;
      if ( (v27 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        Win32FreePool((void *)v27);
      }
      v35 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 16LL);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 16LL) = *(_QWORD *)a3;
      *(_QWORD *)a3 = v35;
      v36 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 24LL);
      v14 = *(_QWORD *)(*(_QWORD *)v43[0] + 8LL);
      *(_QWORD *)(v14 + 24) = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(a3 + 8) = v36;
      if ( a4 )
      {
        v9 = *(_QWORD **)a3;
      }
      else
      {
        v9 = v36;
      }
      goto LABEL_4;
    }
    if ( (unsigned int)AllocateUnicodeString(&v45, &DestinationString.Length) )
    {
      v31 = *(_QWORD *)v43[0];
      Buffer = v45.Buffer;
      v33 = (__int64)v45.Buffer;
      if ( ((unsigned __int64)v45.Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        v33 = -1LL;
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43[0] + 8LL) + 40LL) = v33;
      *(_QWORD *)(v31 + 96) = Buffer;
      goto LABEL_52;
    }
    *(_QWORD *)(a3 + 16) = 0LL;
  }
LABEL_47:
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v43, v8);
  return 0LL;
}
