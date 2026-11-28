/*
 * XREFs of EfspGetSetPFileInfo @ 0x14014DF18
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x14003ED60 (EfspConstructNewPfileHeader.c)
 *     EfsSetEfsStreamInfo @ 0x14012AA00 (EfsSetEfsStreamInfo.c)
 *     EfsGetEfsStreamInfo @ 0x14014E3B0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x14014E6C0 (EfsGetFileAndStreamTransition.c)
 *     EfsReadEfsData @ 0x14014F144 (EfsReadEfsData.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x14012DB58 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspLocateStreamTransitionMetadata @ 0x14012DD0C (EfspLocateStreamTransitionMetadata.c)
 *     EfspValidatePFileHeaderLicense @ 0x14014DCF4 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x14014E25C (EfspValidatePFileHeaderMetadata.c)
 */

__int64 __fastcall EfspGetSetPFileInfo(char *Src, size_t Size, int a3, char a4, _DWORD *a5, int a6)
{
  __int64 v6; // rdi
  __int64 v8; // rcx
  __int64 v10; // r9
  int v12; // r8d
  unsigned int v13; // r15d
  __int64 v14; // rdx
  int SetEfsStreamTransitionMetadata; // ebx
  unsigned int v17; // r12d
  char *v18; // rsi
  int v19; // r9d
  int v20; // r8d
  unsigned int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // [rsp+40h] [rbp-38h] BYREF
  __int64 v25; // [rsp+48h] [rbp-30h] BYREF
  int v26; // [rsp+80h] [rbp+8h] BYREF

  v6 = (__int64)a5;
  v8 = *(unsigned int *)(Src + 14);
  v10 = 0LL;
  v12 = 0;
  v24 = 0LL;
  v13 = Size;
  v26 = 0;
  v14 = 0LL;
  v25 = 0LL;
  if ( (unsigned int)v8 >= 0xFFFFFFEE )
    return (unsigned int)-1073741675;
  v17 = v8 + 58;
  if ( (int)v8 + 58 < (unsigned int)(v8 + 18) )
    return (unsigned int)-1073741675;
  if ( v13 < v17 )
  {
    v20 = 5784;
LABEL_41:
    v19 = -1073739509;
    goto LABEL_34;
  }
  v18 = &Src[v8 + 18];
  if ( *(_DWORD *)v18 != 40 )
  {
    v20 = 5794;
    goto LABEL_41;
  }
  switch ( a3 )
  {
    case 2:
      if ( a6 != 4 )
      {
        v19 = -1073741820;
        v20 = 5801;
        goto LABEL_34;
      }
      if ( a4 )
        *a5 = *((_DWORD *)v18 + 5);
      else
        *((_DWORD *)v18 + 5) = *a5;
      return 0;
    case 3:
      if ( a6 != 8 )
      {
        v19 = -1073741820;
        v20 = 5814;
        goto LABEL_34;
      }
      if ( a4 )
        *(_QWORD *)a5 = *((_QWORD *)v18 + 3);
      else
        *((_QWORD *)v18 + 3) = *(_QWORD *)a5;
      return 0;
    case 9:
      if ( a6 != 2 )
      {
        v19 = -1073741820;
        v20 = 5827;
        goto LABEL_34;
      }
      if ( !a4 )
      {
        SetEfsStreamTransitionMetadata = -1073741637;
        v20 = 5835;
        v19 = -1073741637;
        goto LABEL_35;
      }
      *(_WORD *)a5 = *((_WORD *)v18 + 12) & 0x7FFF;
      return 0;
  }
  if ( (unsigned int)(a3 - 4) <= 2 || a3 == 11 )
  {
    SetEfsStreamTransitionMetadata = EfspValidatePFileHeaderMetadata(&Src[v8 + 18], v13);
    if ( SetEfsStreamTransitionMetadata < 0 )
      return (unsigned int)SetEfsStreamTransitionMetadata;
    v8 = (__int64)&Src[*((unsigned int *)v18 + 8)];
    switch ( a3 )
    {
      case 4:
        if ( a6 == 16 )
        {
          if ( a4 )
            *(_OWORD *)v6 = *(_OWORD *)(v8 + 16);
          else
            *(_OWORD *)(v8 + 16) = *(_OWORD *)v6;
          return (unsigned int)SetEfsStreamTransitionMetadata;
        }
        v19 = -1073741820;
        v20 = 5861;
        break;
      case 5:
        if ( a6 == 4 )
        {
          if ( a4 )
            *(_DWORD *)v6 = *(_DWORD *)(v8 + 4);
          else
            *(_DWORD *)(v8 + 4) = *(_DWORD *)v6;
          return (unsigned int)SetEfsStreamTransitionMetadata;
        }
        v19 = -1073741820;
        v20 = 5874;
        break;
      case 6:
        if ( a6 == 32 )
        {
          if ( a4 )
          {
            *(_OWORD *)v6 = *(_OWORD *)v8;
            *(_OWORD *)(v6 + 16) = *(_OWORD *)(v8 + 16);
          }
          else
          {
            *(_OWORD *)v8 = *(_OWORD *)v6;
            *(_OWORD *)(v8 + 16) = *(_OWORD *)(v6 + 16);
          }
          return (unsigned int)SetEfsStreamTransitionMetadata;
        }
        v19 = -1073741820;
        v20 = 5887;
        break;
      case 11:
        if ( a6 == 8 )
        {
          if ( a4 )
          {
            *(_DWORD *)v6 = *(_DWORD *)(v8 + 4);
            *(_BYTE *)(v6 + 4) = *(_BYTE *)(v8 + 14);
          }
          else
          {
            *(_DWORD *)(v8 + 4) = *(_DWORD *)v6;
            *(_BYTE *)(v8 + 14) = *(_BYTE *)(v6 + 4);
          }
          return (unsigned int)SetEfsStreamTransitionMetadata;
        }
        v19 = -1073741820;
        v20 = 5899;
        break;
      default:
        v19 = -1073741811;
        v20 = 5914;
        break;
    }
    goto LABEL_34;
  }
  if ( a3 == 7 )
  {
    if ( a6 != 8 )
    {
      v19 = -1073741820;
      v20 = 5926;
LABEL_34:
      SetEfsStreamTransitionMetadata = v19;
LABEL_35:
      EfspTraceLogAssert(v8, 6, v20, v19);
      return (unsigned int)SetEfsStreamTransitionMetadata;
    }
    if ( !a4 )
    {
      v19 = -1073741811;
      v20 = 5970;
      goto LABEL_34;
    }
    SetEfsStreamTransitionMetadata = EfspValidatePFileHeaderLicense((__int64)&Src[v8 + 18], v13);
    if ( SetEfsStreamTransitionMetadata < 0 )
      return (unsigned int)SetEfsStreamTransitionMetadata;
    SetEfsStreamTransitionMetadata = EfspValidatePFileHeaderMetadata(v18, v13);
    if ( SetEfsStreamTransitionMetadata < 0 )
      return (unsigned int)SetEfsStreamTransitionMetadata;
    v21 = *((_DWORD *)v18 + 3);
    if ( v21 + 32 < v21 )
    {
      *(_DWORD *)v6 = -1;
    }
    else
    {
      *(_DWORD *)v6 = v21 + 32;
      v22 = *((_DWORD *)v18 + 8);
      if ( v22 + 32 >= v22 )
      {
        *(_DWORD *)(v6 + 4) = v22 + 32;
        return 0;
      }
      *(_DWORD *)(v6 + 4) = -1;
    }
    return (unsigned int)-1073741675;
  }
  if ( a3 == 8 )
  {
    if ( a6 == 16 )
    {
      if ( a4 )
      {
        SetEfsStreamTransitionMetadata = EfspValidatePFileHeaderLicense((__int64)&Src[v8 + 18], v13);
        if ( SetEfsStreamTransitionMetadata >= 0 )
        {
          *(_DWORD *)(v6 + 8) = *((_DWORD *)v18 + 4);
          *(_QWORD *)v6 = &Src[*((unsigned int *)v18 + 3)];
        }
        return (unsigned int)SetEfsStreamTransitionMetadata;
      }
      v19 = -1073741811;
      v20 = 6006;
    }
    else
    {
      v19 = -1073741820;
      v20 = 5977;
    }
    goto LABEL_34;
  }
  if ( a3 != 10 )
  {
    v19 = -1073741811;
    v20 = 6068;
    goto LABEL_34;
  }
  if ( a6 != 48 )
  {
    v19 = -1073741820;
    v20 = 6012;
    goto LABEL_34;
  }
  if ( a4 || (*a5 & 1) != 0 )
  {
    SetEfsStreamTransitionMetadata = EfspLocateStreamTransitionMetadata(
                                       (__int64)Src,
                                       v13,
                                       &v24,
                                       &v25,
                                       (unsigned int *)&v26);
    if ( SetEfsStreamTransitionMetadata < 0 )
      return (unsigned int)SetEfsStreamTransitionMetadata;
    v10 = v24;
    v14 = v25;
    v12 = v26;
  }
  SetEfsStreamTransitionMetadata = EfspGetSetEfsStreamTransitionMetadata(Src, v13, v17, v10, v14, v12, a4, v6);
  if ( SetEfsStreamTransitionMetadata >= 0 )
  {
    v23 = *(_QWORD *)(v6 + 32);
    if ( v23 )
      *(_DWORD *)(*(unsigned int *)(Src + 14) + v23 + 38) = *(_DWORD *)(v6 + 40);
  }
  return (unsigned int)SetEfsStreamTransitionMetadata;
}
