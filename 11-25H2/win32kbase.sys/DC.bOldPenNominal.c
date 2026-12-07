/*
 * XREFs of ?bOldPenNominal@DC@@QEAAHAEAVEXFORMOBJ@@J@Z
 * Callers:
 *     ?vRealizeLineAttrs@DC@@QEAAXAEAVEXFORMOBJ@@@Z
 *     GreDCSelectPen
 * Callees:
 *     bCvtVts
 *     EngSetLastError
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall DC::bOldPenNominal(DC *this, struct EXFORMOBJ *a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  __int64 v6; // rcx
  int *v7; // rdi
  int v8; // r8d
  int *v10; // rdi
  int v11; // r8d
  int v12; // eax
  int v13; // edx
  int v14; // r8d
  int v15; // edx
  bool v16; // sf
  int v17; // r9d
  int v18; // r10d
  int v19; // r9d
  bool v20; // sf
  int v21[2]; // [rsp+30h] [rbp-20h] BYREF
  int v22; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23; // [rsp+3Ch] [rbp-14h]
  int v24; // [rsp+44h] [rbp-Ch]
  char v25; // [rsp+48h] [rbp-8h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)a2;
  v6 = *(unsigned int *)(*((_QWORD *)this + 122) + 340LL);
  if ( (v6 & 0x20) == 0 )
  {
    v21[0] = a3;
    v7 = v21;
    v21[1] = 0;
    if ( (*(_DWORD *)(v4 + 32) & 8) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, a2, a3);
    }
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 32LL) & 2) != 0 )
    {
      while ( v7 < &v22 )
      {
        if ( (unsigned int)(*v7 + 134217726) > 0xFFFFFFC )
        {
          goto LABEL_9;
        }
        v8 = v7[1];
        if ( (unsigned int)(v8 + 134217726) > 0xFFFFFFC )
        {
          goto LABEL_9;
        }
        *v7 *= 16;
        v7[1] = 16 * v8;
        v7 += 2;
      }
      goto LABEL_18;
    }
    if ( (unsigned int)bCvtVts(*(_QWORD *)a2, v21, v21, 1LL, 0) )
    {
LABEL_18:
      v12 = -v21[0];
      if ( v21[0] > 0 )
      {
        v12 = v21[0];
      }
      if ( v12 < 24 )
      {
        return 1;
      }
      return v3;
    }
LABEL_9:
    EngSetLastError(0x216u);
    return v3;
  }
  v22 = a3;
  v10 = &v22;
  v23 = 0LL;
  v24 = a3;
  if ( (*(_DWORD *)(v4 + 32) & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, a2, a3);
  }
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 32LL) & 2) != 0 )
  {
    while ( v10 < (int *)&v25 )
    {
      if ( (unsigned int)(*v10 + 134217726) > 0xFFFFFFC )
      {
        goto LABEL_9;
      }
      v11 = v10[1];
      if ( (unsigned int)(v11 + 134217726) > 0xFFFFFFC )
      {
        goto LABEL_9;
      }
      *v10 *= 16;
      v10[1] = 16 * v11;
      v10 += 2;
    }
  }
  else if ( !(unsigned int)bCvtVts(*(_QWORD *)a2, &v22, &v22, 2LL, 0) )
  {
    goto LABEL_9;
  }
  v13 = v22;
  if ( v22 < 0 )
  {
    v13 = -v22;
  }
  v14 = v23;
  if ( (int)v23 < 0 )
  {
    v14 = -(int)v23;
  }
  if ( v13 <= v14 )
  {
    v15 = v23;
    v16 = (int)v23 < 0;
  }
  else
  {
    v15 = v22;
    v16 = v22 < 0;
  }
  if ( v16 )
  {
    v15 = -v15;
  }
  if ( v15 < 24 )
  {
    v17 = HIDWORD(v23);
    if ( v23 < 0 )
    {
      v17 = -HIDWORD(v23);
    }
    v18 = v24;
    if ( v24 < 0 )
    {
      v18 = -v24;
    }
    if ( v17 > v18 )
    {
      v19 = HIDWORD(v23);
      v20 = v23 < 0;
    }
    else
    {
      v19 = v24;
      v20 = v24 < 0;
    }
    if ( v20 )
    {
      v19 = -v19;
    }
    if ( v19 < 24 && v22 * v22 + (int)v23 * (int)v23 < 576 && HIDWORD(v23) * HIDWORD(v23) + v24 * v24 < 576 )
    {
      return 1;
    }
  }
  return v3;
}
