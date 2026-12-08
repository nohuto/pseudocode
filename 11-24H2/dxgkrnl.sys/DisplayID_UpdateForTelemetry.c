/*
 * XREFs of ?DisplayID_UpdateForTelemetry@@YAJPEAUDisplayIDObj@@@Z
 * Callers:
 *     ?GetAnonymizedRawDescriptor@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 * Callees:
 *     ?IsValidBlock@DisplayID_ProductId_Parser@@QEBA_NXZ
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DisplayID_UpdateForTelemetry(struct DisplayIDObj *a1)
{
  _BYTE *v2; // rbx
  int v3; // r12d
  int IsEnabledDeviceUsageNoInline; // eax
  BOOL v5; // r9d
  unsigned __int8 v6; // cl
  unsigned int v7; // ebp
  bool v8; // r13
  _BYTE *v9; // rdx
  int v10; // r14d
  _BYTE *v11; // r15
  unsigned __int8 *v12; // rdi
  size_t v13; // r8
  int v14; // edx
  char v15; // al
  char v16; // al
  bool v17; // zf
  char v18; // al
  _BYTE *v20; // [rsp+60h] [rbp+8h]
  unsigned int v21; // [rsp+68h] [rbp+10h]
  unsigned __int8 *v22; // [rsp+70h] [rbp+18h] BYREF

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v2 = *(_BYTE **)a1;
  if ( !*(_QWORD *)a1 )
  {
    return 3221225485LL;
  }
  v3 = 0;
  if ( *((int *)a1 + 5) <= 0 )
  {
    return 0LL;
  }
  while ( 2 )
  {
    IsEnabledDeviceUsageNoInline = Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline();
    v5 = 0;
    v6 = v2[1];
    if ( IsEnabledDeviceUsageNoInline )
    {
      v7 = (unsigned __int8)v2[1] + 5;
    }
    else
    {
      v7 = (unsigned __int8)(v6 + 5);
    }
    v8 = 1;
    v9 = &v2[v7];
    v10 = v6;
    v20 = v9;
    v11 = v9 - 1;
    if ( v6 < 3u )
    {
      goto LABEL_40;
    }
    v12 = (unsigned __int8 *)((unsigned __int64)(v2 + 4) & -(__int64)(v6 != 0));
    while ( 1 )
    {
      v13 = v12[2];
      v21 = v13 + 3;
      if ( v10 < (int)v13 + 3 )
      {
        break;
      }
      v14 = *v12;
      if ( !(_BYTE)v14 )
      {
        v15 = *v2 >> 4;
        if ( v15 == 2 )
        {
          goto LABEL_39;
        }
        if ( v15 == 1 && (unsigned __int8 *)(*(_QWORD *)a1 + 4LL) != v12 )
        {
          v8 = v7 == 127;
          goto LABEL_39;
        }
      }
      v16 = *v2 >> 4;
      if ( v16 == 2 )
      {
        if ( v14 == 32 )
        {
          v22 = v12;
          if ( DisplayID_ProductId_Parser::IsValidBlock((DisplayID_ProductId_Parser *)&v22) )
          {
            goto LABEL_34;
          }
        }
        else
        {
          if ( v14 == 40 )
          {
            v17 = 1;
LABEL_27:
            if ( v17 && (_BYTE)v13 == 22 )
            {
              *(_DWORD *)(v12 + 21) = v5;
            }
            goto LABEL_35;
          }
          if ( v14 == 41 && (_BYTE)v13 == 16 )
          {
            *(_OWORD *)(v12 + 3) = 0LL;
          }
        }
      }
      else
      {
        if ( v16 != 1 )
        {
          return 3221225659LL;
        }
        if ( (_BYTE)v14 )
        {
          if ( (_BYTE)v14 == 10 )
          {
            if ( v10 >= (int)v13 + 4 && (_BYTE)v13 )
            {
              memset(v12 + 4, 0, v13);
              v5 = 0;
            }
            goto LABEL_35;
          }
          v17 = (_BYTE)v14 == 18;
          goto LABEL_27;
        }
        if ( v10 >= 14 )
        {
LABEL_34:
          *((_DWORD *)v12 + 2) = v5;
        }
      }
LABEL_35:
      v10 -= v21;
      v12 += v21;
      if ( (unsigned int)v10 < 3 )
      {
        goto LABEL_39;
      }
    }
    v8 = v5;
LABEL_39:
    v9 = v20;
LABEL_40:
    *v11 = v5;
    v18 = v5;
    while ( v2 < v11 )
    {
      v18 += *v2;
      *v11 = v18;
      ++v2;
    }
    *v11 = -v18;
    if ( v8 )
    {
      ++v3;
      v2 = v9;
      if ( v3 >= *((_DWORD *)a1 + 5) )
      {
        return 0LL;
      }
      continue;
    }
    return 3221225659LL;
  }
}
