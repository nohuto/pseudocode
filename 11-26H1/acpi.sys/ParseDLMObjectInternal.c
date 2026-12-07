/*
 * XREFs of ParseDLMObjectInternal
 * Callers:
 *     ACPIBuildProcessRunMethodPhasePostProcessResult
 * Callees:
 *     DereferenceObjectEx
 *     DupObjData
 *     FreeDataBuffs
 *     GetNameSpaceObject
 */

__int64 __fastcall ParseDLMObjectInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  unsigned int v6; // edi
  unsigned int NameSpaceObject; // eax
  __int64 v8; // r13
  __int64 v9; // rbx
  char v10; // r12
  __int16 v11; // ax
  int v12; // eax
  HANDLE v14; // [rsp+28h] [rbp-E0h]
  __int128 v15; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C8h]
  signed __int64 v17; // [rsp+50h] [rbp-B8h]
  __int64 v18; // [rsp+158h] [rbp+50h] BYREF
  __int64 v19; // [rsp+160h] [rbp+58h]
  __int64 v20; // [rsp+168h] [rbp+60h] BYREF

  v19 = a2;
  v4 = 0LL;
  v17 = 0LL;
  v20 = 0LL;
  v18 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( *(_WORD *)(a3 + 2) != 2 )
  {
    return (unsigned int)-1072431089;
  }
  v14 = gpheapGlobal;
  NameSpaceObject = GetNameSpaceObject(*(_BYTE **)(a3 + 32), a2, &v20, 0);
  v8 = v20;
  v6 = NameSpaceObject;
  if ( NameSpaceObject )
  {
    v9 = 0LL;
    if ( NameSpaceObject == -1072431089 )
    {
      goto LABEL_20;
    }
  }
  else
  {
    v9 = *(_QWORD *)(v20 + 96);
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 32), 0, 0) )
    {
      v10 = 0;
      if ( !a4 )
      {
        goto LABEL_16;
      }
      v11 = *(_WORD *)(a4 + 2);
      if ( v11 == 3 )
      {
        goto LABEL_12;
      }
      if ( v11 == 2 )
      {
        v12 = GetNameSpaceObject(*(_BYTE **)(a4 + 32), v19, &v18, 0);
        v4 = v18;
        if ( !v12 )
        {
          a4 = v18 + 64;
          if ( *(_WORD *)(v18 + 66) == 3 )
          {
            if ( v18 != -64 )
            {
LABEL_12:
              if ( !(unsigned int)DupObjData(v14, (__int64)&v15, a4) )
              {
                if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 72), v17, 0LL) )
                {
                  v10 = 1;
                }
                else
                {
                  *(_OWORD *)(v9 + 40) = v15;
                  *(_OWORD *)(v9 + 56) = v16;
                  *(_QWORD *)(v9 + 72) = v17;
                  _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 32), 2, 0);
                }
              }
              goto LABEL_17;
            }
LABEL_16:
            _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 32), 1, 0);
LABEL_17:
            v6 = 0;
            if ( v10 )
            {
              FreeDataBuffs((__int64)&v15, 1uLL);
            }
            goto LABEL_22;
          }
        }
      }
      v6 = -1072431089;
LABEL_20:
      if ( v9 )
      {
        _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 32), 1, 0);
        v6 = 0;
      }
    }
  }
LABEL_22:
  if ( v8 )
  {
    DereferenceObjectEx(v8);
  }
  if ( v4 )
  {
    DereferenceObjectEx(v4);
  }
  return v6;
}
