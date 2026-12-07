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

_QWORD *__fastcall xxxSetClassData(struct tagWND *a1, int a2, unsigned __int64 a3, unsigned int a4)
{
  __int64 v6; // rsi
  __int64 v8; // rdx
  _QWORD *v9; // rdi
  unsigned int v10; // r14d
  struct _CALLPROCDATA **v11; // rbx
  unsigned __int64 v12; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r12
  __int64 v17; // rax
  _DWORD *v18; // rax
  char v19; // cl
  unsigned __int64 v20; // r14
  __int64 i; // rdx
  int v22; // ecx
  _DWORD *v23; // rax
  char v24; // cl
  unsigned __int64 v25; // rsi
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  PWCH Buffer; // rdx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  _QWORD *v34; // r8
  __int64 v35; // rcx
  __int64 UserSessionState; // rax
  __int64 v37; // rax
  int v38; // ecx
  __int64 CPD; // rax
  __int64 v40; // rax
  __int64 v41[2]; // [rsp+38h] [rbp-70h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-60h] BYREF
  UNICODE_STRING v43; // [rsp+58h] [rbp-50h] BYREF
  __int128 v44; // [rsp+68h] [rbp-40h] BYREF
  __int64 v45; // [rsp+78h] [rbp-30h]

  v6 = a2;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v41, *((_QWORD *)a1 + 17));
  v9 = 0LL;
  v10 = 0;
  v44 = 0LL;
  v45 = 0LL;
  v43 = 0LL;
  DestinationString = 0LL;
  if ( (_DWORD)v6 == -12 )
  {
    goto LABEL_2;
  }
  if ( (_DWORD)v6 == -24 )
  {
    v14 = *(_QWORD *)v41[0];
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 6LL) & 1) != 0 )
    {
      v16 = MapServerToClientPfn(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 32LL), a4);
      v15 = *(_QWORD *)v41[0];
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 6LL) &= ~1u;
      if ( a4 )
      {
        v15 = *(_QWORD *)v41[0];
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 6LL) |= 2u;
      }
    }
    else
    {
      v16 = MapClientNeuterToClientPfn(v14, 0LL, a4);
      if ( v16 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 32LL)
        && a4 != ((*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 6LL) >> 1) & 1) )
      {
        v10 = 2 - (a4 != 0);
      }
    }
    if ( v10 )
    {
      CPD = GetCPD(*(_QWORD *)v41[0], v10 | 0x10, v16);
      if ( CPD )
      {
        v16 = CPD;
      }
    }
    if ( (a3 & 0xFFFF0000) == 0xFFFF0000 )
    {
      v40 = HMValidateHandleNoRip(a3, 7);
      if ( v40 )
      {
        a3 = *(_QWORD *)(*(_QWORD *)(v40 + 40) + 16LL);
      }
    }
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 32LL) = a3;
    v17 = MapClientToServerPfn(a3, v15);
    if ( v17 )
    {
      v12 = *(_QWORD *)v41[0];
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 32LL) = v17;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 6LL) |= 1u;
    }
    else if ( a4 )
    {
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 6LL) |= 2u;
      goto LABEL_13;
    }
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 6LL) &= ~2u;
LABEL_13:
    v9 = (_QWORD *)v16;
    goto LABEL_4;
  }
  if ( (_DWORD)v6 != -29 )
  {
    switch ( (_DWORD)v6 )
    {
      case 0xFFFFFFDE:
        goto LABEL_2;
      case 0xFFFFFFEC:
        v38 = 87;
LABEL_79:
        UserSetLastError(v38);
        goto LABEL_47;
      case 0xFFFFFFEE:
        v12 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 80LL);
        v35 = *(_QWORD *)v41[0];
        v16 = (unsigned int)(v12 + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 84LL));
        while ( v10 < 5 )
        {
          UserSessionState = W32GetUserSessionState(v35, v12);
          v35 = *(_QWORD *)v41[0];
          v12 = *(_QWORD *)(*(_QWORD *)v41[0] + 8LL);
          if ( *(_WORD *)v12 == *(_WORD *)(*(_QWORD *)(UserSessionState + 21056)
                                         + 2LL * (((unsigned int)gDefaultServerClasses[12 * v10] >> 3) & 0x1F)
                                         + 868) )
          {
            v12 = (unsigned int)dword_14036D5D8[12 * v10];
            v37 = *(_QWORD *)(*(_QWORD *)v41[0] + 8LL);
            if ( a3 >= v12 )
            {
              *(_DWORD *)(v37 + 84) = v12;
              LODWORD(a3) = a3 - *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 84LL);
            }
            else
            {
              if ( _bittest16((const signed __int16 *)(v37 + 6), 9u) )
              {
                goto LABEL_78;
              }
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 84LL) = 0;
            }
            break;
          }
          ++v10;
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 80LL) = a3;
        goto LABEL_13;
      case 0xFFFFFFF2:
LABEL_2:
        if ( (unsigned int)ClassLock(*(_QWORD *)v41[0], &v44) )
        {
          v9 = xxxSetClassCursor(a1, *(struct tagCLS **)v41[0], v6, a3);
          v11 = *(struct _CALLPROCDATA ***)v41[0];
          *((_QWORD *)PtiCurrent() + 48) = v44;
          ClassUnlockWorker(v11);
          goto LABEL_4;
        }
LABEL_78:
        v38 = 5;
        goto LABEL_79;
    }
    if ( (_DWORD)v6 != -8 )
    {
      if ( (_DWORD)v6 == -32 )
      {
        v22 = 87;
      }
      else
      {
        if ( (int)v6 + 34 >= 0 )
        {
          _mm_lfence();
          if ( byte_14037D20A[v6] )
          {
            SmartObjStackRefBase<tagCLS>::operator=(v41, *(_QWORD *)(*(_QWORD *)v41[0] + 56LL));
            v18 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + byte_14037D20A[v6]);
            v19 = byte_140372BF2[v6];
            if ( v19 == 4 )
            {
              v20 = (unsigned int)*v18;
              *v18 = a3;
              if ( (_DWORD)v6 == -26 && (_DWORD)v20 != (_DWORD)a3 )
              {
                DwmUpdateCloseButton(a1, 1);
              }
            }
            else if ( v19 == 8 )
            {
              v20 = *(_QWORD *)v18;
              *(_QWORD *)v18 = a3;
            }
            else
            {
              v20 = *(unsigned __int16 *)v18;
              *(_WORD *)v18 = a3;
            }
            for ( i = *(_QWORD *)(*(_QWORD *)v41[0] + 64LL); ; i = **(_QWORD **)v41[0] )
            {
              SmartObjStackRefBase<tagCLS>::operator=(v41, i);
              if ( !*(_QWORD *)v41[0] )
              {
                break;
              }
              v23 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + byte_14037D20A[v6]);
              v24 = byte_140372BF2[v6];
              if ( v24 == 4 )
              {
                v20 = (unsigned int)*v23;
                *v23 = a3;
              }
              else if ( v24 == 8 )
              {
                v20 = *(_QWORD *)v23;
                *(_QWORD *)v23 = a3;
              }
              else
              {
                v20 = *(unsigned __int16 *)v23;
                *(_WORD *)v23 = a3;
              }
            }
            v9 = (_QWORD *)v20;
            goto LABEL_4;
          }
        }
        v22 = 1413;
      }
      UserSetLastError(v22);
LABEL_4:
      SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v41, v12);
      return v9;
    }
    v25 = *(_QWORD *)(*(_QWORD *)v41[0] + 96LL);
    v26 = *(_QWORD *)(a3 + 16);
    v27 = *(_QWORD *)(v26 + 8);
    if ( (v27 & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      v32 = *(_QWORD *)v41[0];
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 40LL) = v27;
      *(_QWORD *)(v32 + 96) = v27;
      goto LABEL_52;
    }
    RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v26 + 8));
    if ( !DestinationString.Length )
    {
      v28 = *(_QWORD *)v41[0];
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 40LL) = 0LL;
      *(_QWORD *)(v28 + 96) = 0LL;
LABEL_52:
      *(_QWORD *)(a3 + 16) = 0LL;
      if ( (v25 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        Win32FreePool((void *)v25);
      }
      v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 16LL);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 16LL) = *(_QWORD *)a3;
      *(_QWORD *)a3 = v33;
      v34 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 24LL);
      v12 = *(_QWORD *)(*(_QWORD *)v41[0] + 8LL);
      *(_QWORD *)(v12 + 24) = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(a3 + 8) = v34;
      if ( a4 )
      {
        v9 = *(_QWORD **)a3;
      }
      else
      {
        v9 = v34;
      }
      goto LABEL_4;
    }
    if ( (unsigned int)AllocateUnicodeString(&v43, &DestinationString.Length) )
    {
      v29 = *(_QWORD *)v41[0];
      Buffer = v43.Buffer;
      v31 = (__int64)v43.Buffer;
      if ( ((unsigned __int64)v43.Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        v31 = -1LL;
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v41[0] + 8LL) + 40LL) = v31;
      *(_QWORD *)(v29 + 96) = Buffer;
      goto LABEL_52;
    }
    *(_QWORD *)(a3 + 16) = 0LL;
  }
LABEL_47:
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v41, v8);
  return 0LL;
}
