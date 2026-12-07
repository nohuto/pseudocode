/*
 * XREFs of PrmOpregionHandlerWorker
 * Callers:
 *     PrmOpregionHandler
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PrmOpregionHandlerWorker(_DWORD *P)
{
  unsigned int v2; // ebx
  __int64 v3; // rbx
  char v4; // al
  __int64 v5; // rcx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  if ( *P == 1 )
  {
    if ( P[5] < 0x1Au )
    {
      v2 = -1073741811;
      goto LABEL_21;
    }
    v3 = *((_QWORD *)P + 3);
    v4 = *(_BYTE *)(v3 + 9);
    v5 = v3 + 10;
    *(_BYTE *)v3 = 0;
    *(_QWORD *)(v3 + 1) = 0LL;
    if ( v4 == 2 )
    {
      v6 = ((__int64 (__fastcall *)(__int64))qword_14008B870)(v5);
      if ( v6 != -1058143744 )
      {
        if ( v6 == -1058143742 )
        {
          *(_BYTE *)v3 = 2;
        }
        goto LABEL_19;
      }
    }
    else if ( v4 == 1 )
    {
      v7 = ((__int64 (__fastcall *)(__int64))qword_14008B868)(v5);
      if ( v7 != -1058143744 )
      {
        if ( v7 == -1058143742 )
        {
          *(_BYTE *)v3 = 1;
        }
        goto LABEL_19;
      }
    }
    else
    {
      if ( v4 )
      {
        *(_BYTE *)v3 = 5;
        goto LABEL_19;
      }
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64 *))qword_14008B858)(v5, 0LL, 1LL, &v10);
      if ( v8 >= 0 )
      {
        *(_QWORD *)(v3 + 1) = v10;
LABEL_19:
        v2 = 0;
        goto LABEL_21;
      }
      if ( v8 != -1058143744 )
      {
        *(_BYTE *)v3 = 4;
        goto LABEL_19;
      }
    }
    *(_BYTE *)v3 = 3;
    goto LABEL_19;
  }
  v2 = -1073741822;
LABEL_21:
  ExFreePoolWithTag(P, 'FpcA');
  return v2;
}
