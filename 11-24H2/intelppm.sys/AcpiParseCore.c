/*
 * XREFs of AcpiParseCore
 * Callers:
 *     AcpiEval_CPC
 *     AcpiEval_CSD
 *     AcpiEval_CST
 *     AcpiEval_PCCP
 *     AcpiEval_PCT_PTC
 *     AcpiEval_PSD_TSD
 *     AcpiEval_PSS
 *     AcpiEval_TSS
 *     AcpiEval_XPSS
 *     AcpiParseCpcResourcePriorityRegisterDescriptor
 *     AcpiParseLpiObject
 * Callees:
 *     _guard_dispatch_icall
 *     GetObjectTypeName
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_sd
 *     WPP_RECORDER_SF_ss
 *     WPP_RECORDER_SF_sss
 */

__int64 __fastcall AcpiParseCore(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        const char *a7,
        char a8)
{
  __int64 v8; // r15
  __int64 v9; // r13
  unsigned int v10; // r12d
  unsigned __int16 *v11; // rbx
  unsigned __int8 *v12; // r14
  unsigned int v13; // esi
  unsigned __int64 v14; // rax
  unsigned __int16 v15; // r8
  unsigned __int8 *v16; // rbp
  int v17; // edi
  __int64 v18; // r9
  __int64 v19; // rax
  unsigned int v21; // r9d
  unsigned __int8 *v22; // rdx
  const char *ObjectTypeName; // rax
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rdi
  USHORT v27; // r9
  USHORT v28; // r9
  int MessageGuid; // [rsp+20h] [rbp-48h]
  unsigned __int64 i; // [rsp+70h] [rbp+8h]

  v8 = (unsigned int)a2;
  v9 = 0LL;
  v10 = 0;
  v11 = (unsigned __int16 *)a3;
  v12 = a1;
  v13 = a1[24 * (unsigned int)(a2 - 1)] + 1;
  v14 = a3 + a4;
  for ( i = v14; ; v14 = i )
  {
    if ( (unsigned __int64)v11 >= v14 )
    {
      if ( v10 == v13 )
      {
        return 0;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = 77;
        goto LABEL_49;
      }
      return (unsigned int)-1072431093;
    }
    if ( v10 >= v13 )
    {
      if ( (a8 & 1) != 0 )
      {
        return 261;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = 70;
LABEL_49:
        WPP_RECORDER_SF_sd(WPP_GLOBAL_Control->AutoLogContext, a2, a3, v28, MessageGuid, a7);
        return (unsigned int)-1072431093;
      }
      return (unsigned int)-1072431093;
    }
    v15 = *v11;
    while ( 1 )
    {
      if ( (unsigned int)v9 >= (unsigned int)v8 )
      {
        goto LABEL_19;
      }
      v16 = &v12[24 * v9];
      if ( *v16 == v10 && *((_WORD *)v16 + 1) == v15 )
      {
        break;
      }
      v9 = (unsigned int)(v9 + 1);
    }
    if ( !v16 )
    {
LABEL_19:
      v21 = 0;
      if ( !(_DWORD)v8 )
      {
        return (unsigned int)-1072431096;
      }
      v22 = v12;
      do
      {
        if ( *v22 == v10 )
        {
          break;
        }
        ++v21;
        v22 += 24;
      }
      while ( v21 < (unsigned int)v8 );
      if ( v21 >= (unsigned int)v8 )
      {
        return (unsigned int)-1072431096;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        ObjectTypeName = GetObjectTypeName(v15);
        WPP_RECORDER_SF_sss(
          WPP_GLOBAL_Control->AutoLogContext,
          v24,
          (__int64)ObjectTypeName,
          v25,
          MessageGuid,
          a7,
          *(const char **)&v12[24 * v25 + 8],
          ObjectTypeName);
      }
      v26 = v8;
      while ( 2 )
      {
        if ( *v12 != v10 )
        {
          goto LABEL_41;
        }
        if ( *((_WORD *)v12 + 1) )
        {
          if ( *((_WORD *)v12 + 1) == 1 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_41;
            }
            v27 = 73;
          }
          else
          {
            if ( *((_WORD *)v12 + 1) != 2 )
            {
              if ( *((_WORD *)v12 + 1) == 3 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v27 = 75;
                break;
              }
LABEL_41:
              v12 += 24;
              if ( !--v26 )
              {
                return (unsigned int)-1072431096;
              }
              continue;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_41;
            }
            v27 = 74;
          }
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_41;
          }
          v27 = 72;
        }
        break;
      }
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v27,
        (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
      goto LABEL_41;
    }
    v17 = (*((__int64 (__fastcall **)(unsigned __int16 *, __int64, _QWORD))v16 + 2))(
            v11,
            a5 + *((unsigned __int16 *)v16 + 2),
            a6 - (unsigned int)*((unsigned __int16 *)v16 + 2));
    if ( v17 < 0 )
    {
      break;
    }
    v19 = v11[1];
    ++v10;
    if ( (unsigned __int16)v19 < 4u )
    {
      v19 = 4LL;
    }
    v11 = (unsigned __int16 *)((char *)v11 + v19 + 4);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ss(WPP_GLOBAL_Control->AutoLogContext, a2, a3, v18, MessageGuid, a7, *((const char **)v16 + 1));
  }
  return (unsigned int)v17;
}
