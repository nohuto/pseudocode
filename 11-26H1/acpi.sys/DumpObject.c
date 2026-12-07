/*
 * XREFs of DumpObject
 * Callers:
 *     DumpObject
 *     ExprOp2_64
 *     ProcessEvalObj
 *     RunMethodCallBack
 *     Store
 *     WriteObject
 * Callees:
 *     __security_check_cookie
 *     ConPrintf
 *     DumpObject
 *     GetObjectPath
 *     GetObjectTypeName
 *     PrintBuffData
 *     RtlStringCchCopyNA
 */

ULONG __fastcall DumpObject(__int64 a1, __int64 a2, int a3)
{
  int v3; // edi
  int v5; // esi
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  char *v13; // rcx
  __int64 v14; // r8
  _DWORD *v15; // rdx
  __int64 v16; // rsi
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  __int64 v23; // r8
  int i; // edx
  const char *v25; // r8
  _BYTE *ObjectPath; // rdi
  const char *ObjectTypeName; // rax
  const char *v28; // r11
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // r11d
  unsigned int v33; // r11d
  char pszDest[8]; // [rsp+50h] [rbp-38h] BYREF
  char v36[8]; // [rsp+58h] [rbp-30h] BYREF

  v3 = a3;
  if ( a3 )
  {
    v5 = a3;
    do
    {
      ConPrintf("| ");
      --v5;
    }
    while ( v5 );
  }
  v6 = *(unsigned __int16 *)(a1 + 2);
  if ( (unsigned __int16)v6 > 0x80u )
  {
    v29 = v6 - 129;
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          if ( v31 == 1 )
          {
            RtlStringCchCopyNA(pszDest, 5uLL, (STRSAFE_PCNZCH)(**(_QWORD **)(a1 + 32) + 40LL), 4uLL);
            RtlStringCchCopyNA(v36, 5uLL, (STRSAFE_PCNZCH)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL) + 40LL), v32);
            ConPrintf("IndexField(%s:IndexName=%s,DataName=%s)", byte_140073290, pszDest, v36);
          }
        }
        else
        {
          RtlStringCchCopyNA(pszDest, 5uLL, (STRSAFE_PCNZCH)(**(_QWORD **)(a1 + 32) + 40LL), 4uLL);
          ConPrintf("Field(%s:Base=%s)", byte_140073290, pszDest);
        }
      }
      else
      {
        RtlStringCchCopyNA(pszDest, 5uLL, (STRSAFE_PCNZCH)(**(_QWORD **)(a1 + 32) + 40LL), 4uLL);
        RtlStringCchCopyNA(v36, 5uLL, (STRSAFE_PCNZCH)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL) + 40LL), v33);
        ConPrintf(
          "BankField(%s:Base=%s,BankName=%s,BankValue=0x%I64x)",
          byte_140073290,
          pszDest,
          v36,
          *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL));
      }
    }
    else
    {
      ConPrintf("DataAlias(%s:Link=%x)", byte_140073290, *(_QWORD *)(a1 + 16));
      DumpObject(*(_QWORD *)(a1 + 16), 0LL, (unsigned int)(v3 + 1));
    }
  }
  else if ( (_WORD)v6 == 128 )
  {
    ObjectPath = GetObjectPath(*(_QWORD *)(a1 + 16));
    ObjectTypeName = (const char *)GetObjectTypeName(*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 66LL));
    ConPrintf("ObjectAlias(%s:Alias=%s,Type=%s)", byte_140073290, v28, ObjectTypeName);
    if ( ObjectPath )
    {
      ExFreePoolWithTag(ObjectPath, 0);
    }
  }
  else if ( v6 > 8 )
  {
    v17 = v6 - 9;
    if ( !v17 )
    {
      v13 = "Mutex(%s:pKMutex=%x)";
      goto LABEL_29;
    }
    v18 = v17 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( v21 )
          {
            v22 = v21 - 1;
            if ( v22 )
            {
              if ( v22 == 1 )
              {
                ConPrintf("DDBHandle(%s:Handle=%x)", byte_140073290, *(_QWORD *)(a1 + 16));
              }
            }
            else
            {
              v23 = *(_QWORD *)(a1 + 32);
              ConPrintf(
                "BufferField(%s:Ptr=%x,Len=%d,ByteOffset=0x%x,StartBit=0x%x,NumBits=%d,FieldFlags=0x%x)",
                byte_140073290,
                *(_QWORD *)v23,
                *(_DWORD *)(v23 + 8),
                *(_DWORD *)(v23 + 12),
                *(_DWORD *)(v23 + 16),
                *(_DWORD *)(v23 + 20),
                *(_DWORD *)(v23 + 24));
            }
          }
          else
          {
            ConPrintf("ThermalZone(%s)", byte_140073290);
          }
        }
        else
        {
          ConPrintf(
            "Processor(%s:ACPIProcessorId=0x%x,PBlk=0x%x,PBlkLen=%d)",
            byte_140073290,
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 8LL),
            **(_DWORD **)(a1 + 32),
            *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4LL));
        }
      }
      else
      {
        ConPrintf(
          "PowerResource(%s:SystemLevel=0x%x,ResOrder=%d)",
          byte_140073290,
          **(unsigned __int8 **)(a1 + 32),
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 1LL));
      }
    }
    else
    {
      for ( i = 0; ; ++i )
      {
        v25 = (const char *)*((_QWORD *)&unk_140089AE0 + 2 * i + 1);
        if ( !v25 )
        {
          break;
        }
        if ( *(_BYTE *)(*(_QWORD *)(a1 + 32) + 12LL) == *((_BYTE *)&unk_140089AE0 + 16 * i) )
        {
          goto LABEL_53;
        }
      }
      v25 = "VendorDefined";
LABEL_53:
      ConPrintf(
        "OpRegion(%s:RegionSpace=%s,Offset=0x%x,Len=%d)",
        byte_140073290,
        v25,
        **(_QWORD **)(a1 + 32),
        *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL));
    }
  }
  else if ( v6 == 8 )
  {
    ConPrintf(
      "Method(%s:Flags=0x%x,CodeBuff=%p,Len=%d)",
      byte_140073290,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 193LL),
      (const void *)(*(_QWORD *)(a1 + 32) + 194LL),
      *(_DWORD *)(a1 + 24) - 194);
  }
  else
  {
    if ( !*(_WORD *)(a1 + 2) )
    {
      ConPrintf("Unknown(%s)", byte_140073290);
      return ConPrintf("\n");
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      ConPrintf("Integer(%s:Value=0x%I64x[%I64d])", byte_140073290, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 16));
      return ConPrintf("\n");
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      v13 = "String(%s:Str=\"%s\")";
      goto LABEL_29;
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 1 )
            {
              v13 = "Event(%s:pKEvent=%x)";
LABEL_29:
              ConPrintf(v13, byte_140073290, *(_QWORD *)(a1 + 32));
            }
          }
          else
          {
            ConPrintf("Device(%s)", byte_140073290);
          }
        }
        else
        {
          v14 = *(_QWORD *)(a1 + 32);
          ConPrintf(
            "FieldUnit(%s:FieldParent=%p,ByteOffset=0x%x,StartBit=0x%x,NumBits=%d,FieldFlags=0x%x,AttribLength=0x%x,Connection=0x%p)",
            byte_140073290,
            *(const void **)v14,
            *(_DWORD *)(v14 + 8),
            *(_DWORD *)(v14 + 12),
            *(_DWORD *)(v14 + 16),
            *(_DWORD *)(v14 + 20),
            *(unsigned __int8 *)(v14 + 24),
            (const void *)(v14 + 40));
        }
      }
      else
      {
        ConPrintf("Package(%s:NumElements=%d){", byte_140073290, **(_DWORD **)(a1 + 32));
        ConPrintf("\n");
        v15 = *(_DWORD **)(a1 + 32);
        if ( *v15 )
        {
          v16 = 0LL;
          do
          {
            DumpObject(&v15[8 * v16 + 2 + 2 * (unsigned int)v16], 0LL, (unsigned int)(v3 + 1));
            if ( (unsigned int)v16 < **(_DWORD **)(a1 + 32) )
            {
              ConPrintf(",");
            }
            v15 = *(_DWORD **)(a1 + 32);
            v16 = (unsigned int)(v16 + 1);
          }
          while ( (unsigned int)v16 < *v15 );
        }
        for ( ; v3; --v3 )
        {
          ConPrintf("| ");
        }
        ConPrintf("}");
      }
    }
    else
    {
      ConPrintf("Buffer(%s:Ptr=%x,Len=%d)", byte_140073290, *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 24));
      PrintBuffData(*(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 24));
    }
  }
  return ConPrintf("\n");
}
