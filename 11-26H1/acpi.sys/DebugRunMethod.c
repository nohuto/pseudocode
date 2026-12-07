/*
 * XREFs of DebugRunMethod
 * Callers:
 *     <none>
 * Callees:
 *     _strtoui64_0
 *     AsyncEvalObject
 *     ConPrintf
 *     DebugExpr
 *     DereferenceObjectEx
 *     GetBaseObject
 *     GetObjectPath
 *     IsNumber
 *     PrintDebugMessage
 *     RunMethodCallBack
 */

__int64 __fastcall DebugRunMethod(__int64 a1, char *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  int v7; // r8d
  __int64 v8; // rdx
  char *v9; // rdx
  unsigned int v10; // ecx
  int v11; // eax
  int v12; // edi
  _BYTE *ObjectPath; // rax
  const char *v14; // rdx
  void *v15; // rdi
  unsigned __int64 v17[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  v18 = a1;
  if ( fRunningMethod )
  {
    PrintDebugMessage(0xEBu, 0LL, 0LL, 0LL, 0LL);
LABEL_26:
    v3 = -4;
    goto LABEL_27;
  }
  v3 = 0;
  if ( !a2 )
  {
    if ( dword_14008B0B8 < 0 )
    {
      PrintDebugMessage(0xE2u, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_26;
    }
    qword_14008B770 = 0LL;
    fRunningMethod = 1;
    xmmword_14008B750 = 0LL;
    xmmword_14008B760 = 0LL;
    v11 = AsyncEvalObject(
            qword_14008BF68,
            (__int64)&xmmword_14008B750,
            dword_14008B0B8,
            (__int64)&unk_14008BE50,
            (__int64)RunMethodCallBack,
            0LL,
            1);
    v12 = v11;
    if ( v11 == 32772 )
    {
      ObjectPath = GetObjectPath(qword_14008BF68);
      v14 = byte_140073290;
      v15 = ObjectPath;
      if ( ObjectPath )
      {
        v14 = ObjectPath;
      }
      ConPrintf("\n%s returned PENDING\n", v14);
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
      }
    }
    else
    {
      RunMethodCallBack((__int64 *)(qword_14008BF68 + 120), v11, (__int64)&xmmword_14008B750, 0LL);
      if ( v12 )
      {
        v3 = -4;
      }
    }
    DereferenceObjectEx(qword_14008BF68);
    qword_14008BF68 = 0LL;
    dword_14008B0B8 = -1;
    if ( v3 )
    {
      goto LABEL_27;
    }
    return v3;
  }
  if ( dword_14008B0B8 != -1 )
  {
    if ( dword_14008B0B8 >= 7 )
    {
      v9 = 0LL;
      v10 = 236;
    }
    else
    {
      v5 = 5LL * dword_14008B0B8;
      *(_OWORD *)((char *)&unk_14008BE50 + 8 * v5) = 0LL;
      *(_OWORD *)((char *)&unk_14008BE50 + 8 * v5 + 16) = 0LL;
      *((_QWORD *)&unk_14008BE50 + v5 + 4) = 0LL;
      if ( IsNumber(a2, 0) )
      {
        v6 = strtoui64_0(a2, 0LL, 16);
        v7 = dword_14008B0B8;
        v8 = 5LL * dword_14008B0B8;
        *((_QWORD *)&unk_14008BE50 + v8 + 2) = v6;
        *((_WORD *)&unk_14008BE50 + 4 * v8 + 1) = 1;
        dword_14008B0B8 = v7 + 1;
        return v3;
      }
      v9 = a2;
      v10 = 218;
    }
    PrintDebugMessage(v10, v9, 0LL, 0LL, 0LL);
    v3 = -2;
LABEL_27:
    dword_14008B0B8 = -1;
    return v3;
  }
  v17[0] = 0LL;
  v18 = 0LL;
  v3 = DebugExpr(a2, v17, &v18);
  if ( v3 )
  {
    goto LABEL_27;
  }
  if ( !v18 )
  {
    PrintDebugMessage(0xE8u, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_26;
  }
  qword_14008BF68 = GetBaseObject(v18);
  DereferenceObjectEx(v4);
  dword_14008B0B8 = 0;
  return v3;
}
