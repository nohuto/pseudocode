/*
 * XREFs of ?DisplayID_UpdateForTelemetry@@YAJPEAUDisplayIDObj@@@Z
 * Callers:
 *     ?GetAnonymizedRawDescriptor@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 * Callees:
 *     ?IsValidBlock@DisplayID_ProductId_Parser@@QEBA_NXZ
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DisplayID_UpdateForTelemetry(struct DisplayIDObj *a1, _BYTE *a2)
{
  struct DisplayIDObj *v2; // rsi
  _BYTE *v3; // rbx
  int v4; // r12d
  int IsEnabledDeviceUsageNoInline; // eax
  BOOL v6; // r9d
  unsigned int v7; // ebp
  bool v8; // r13
  int v9; // r14d
  _BYTE *v10; // r15
  unsigned __int8 *v11; // rdi
  size_t v12; // r8
  int v13; // edx
  char v14; // al
  char v15; // al
  bool v16; // zf
  char v17; // al
  _BYTE *v19; // [rsp+60h] [rbp+8h]
  unsigned int v20; // [rsp+68h] [rbp+10h]
  unsigned __int8 *v21; // [rsp+70h] [rbp+18h] BYREF

  v2 = a1;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v3 = *(_BYTE **)a1;
  if ( !*(_QWORD *)a1 )
  {
    return 3221225485LL;
  }
  v4 = 0;
  if ( *((int *)a1 + 5) <= 0 )
  {
    return 0LL;
  }
  while ( 2 )
  {
    IsEnabledDeviceUsageNoInline = Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(a1, a2);
    v6 = 0;
    LOBYTE(a1) = v3[1];
    if ( IsEnabledDeviceUsageNoInline )
    {
      v7 = (unsigned __int8)v3[1] + 5;
    }
    else
    {
      v7 = (unsigned __int8)((_BYTE)a1 + 5);
    }
    v8 = 1;
    a2 = &v3[v7];
    v9 = (unsigned __int8)a1;
    v19 = a2;
    v10 = a2 - 1;
    if ( (unsigned __int8)a1 < 3u )
    {
      goto LABEL_40;
    }
    LOBYTE(a1) = -(char)a1;
    v11 = (unsigned __int8 *)((unsigned __int64)(v3 + 4) & -(__int64)((_BYTE)a1 != 0));
    while ( 1 )
    {
      v12 = v11[2];
      v20 = v12 + 3;
      if ( v9 < (int)v12 + 3 )
      {
        break;
      }
      v13 = *v11;
      if ( !(_BYTE)v13 )
      {
        v14 = *v3 >> 4;
        if ( v14 == 2 )
        {
          goto LABEL_39;
        }
        if ( v14 == 1 && (unsigned __int8 *)(*(_QWORD *)v2 + 4LL) != v11 )
        {
          v8 = v7 == 127;
          goto LABEL_39;
        }
      }
      v15 = *v3 >> 4;
      if ( v15 == 2 )
      {
        if ( v13 == 32 )
        {
          v21 = v11;
          if ( DisplayID_ProductId_Parser::IsValidBlock((DisplayID_ProductId_Parser *)&v21) )
          {
            goto LABEL_34;
          }
        }
        else
        {
          a1 = (struct DisplayIDObj *)(unsigned int)(v13 - 40);
          if ( v13 == 40 )
          {
            v16 = 1;
LABEL_27:
            if ( v16 && (_BYTE)v12 == 22 )
            {
              *(_DWORD *)(v11 + 21) = v6;
            }
            goto LABEL_35;
          }
          if ( v13 == 41 && (_BYTE)v12 == 16 )
          {
            *(_OWORD *)(v11 + 3) = 0LL;
          }
        }
      }
      else
      {
        if ( v15 != 1 )
        {
          return 3221225659LL;
        }
        if ( (_BYTE)v13 )
        {
          if ( (_BYTE)v13 == 10 )
          {
            if ( v9 >= (int)v12 + 4 && (_BYTE)v12 )
            {
              memset(v11 + 4, 0, v12);
              v6 = 0;
            }
            goto LABEL_35;
          }
          v16 = (_BYTE)v13 == 18;
          goto LABEL_27;
        }
        if ( v9 >= 14 )
        {
LABEL_34:
          *((_DWORD *)v11 + 2) = v6;
        }
      }
LABEL_35:
      v9 -= v20;
      v11 += v20;
      if ( (unsigned int)v9 < 3 )
      {
        goto LABEL_39;
      }
    }
    v8 = v6;
LABEL_39:
    a2 = v19;
LABEL_40:
    *v10 = v6;
    v17 = v6;
    while ( v3 < v10 )
    {
      v17 += *v3;
      *v10 = v17;
      ++v3;
    }
    *v10 = -v17;
    if ( v8 )
    {
      ++v4;
      v3 = a2;
      if ( v4 >= *((_DWORD *)v2 + 5) )
      {
        return 0LL;
      }
      continue;
    }
    return 3221225659LL;
  }
}
