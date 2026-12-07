/*
 * XREFs of PnpNeedToReleaseBootResources
 * Callers:
 *     IopReleaseFilteredBootResources
 * Callees:
 *     PnpIsRangeWithin
 */

__int64 __fastcall PnpNeedToReleaseBootResources(__int64 a1, _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  bool v4; // zf
  _DWORD *v5; // rax
  unsigned int v6; // r13d
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v7; // rax
  unsigned int v8; // r14d
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v9; // rdi
  ULONG v10; // r12d
  ULONG Length; // eax
  UCHAR Type; // si
  __int64 LowPart; // rax
  unsigned int v14; // ecx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v15; // r15
  unsigned int v16; // eax
  UCHAR v17; // bp
  __int64 v18; // rax
  int v20; // [rsp+20h] [rbp-58h]
  unsigned int v21; // [rsp+24h] [rbp-54h]
  ULONG v22; // [rsp+2Ch] [rbp-4Ch]
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v23; // [rsp+88h] [rbp+10h]
  int v25; // [rsp+98h] [rbp+20h]

  v23 = a2;
  v3 = 0;
  v4 = *(_DWORD *)&a2->Type == 1;
  *a3 = 0;
  if ( v4 )
  {
    v5 = *(_DWORD **)(a1 + 544);
    if ( v5 )
    {
      v6 = *v5;
      if ( *v5 )
      {
        v7 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v5 + 1);
        v8 = 0;
LABEL_5:
        if ( v8 < v6 )
        {
          v9 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(&v7->u.Memory48 + 1);
          v10 = 0;
          Length = v7->u.Generic.Length;
          v22 = Length;
          while ( 1 )
          {
            if ( v10 >= Length )
            {
              v7 = v9;
              ++v8;
              goto LABEL_5;
            }
            Type = v9->Type;
            LowPart = 0LL;
            if ( v9->Type )
            {
              if ( Type == 5 )
              {
                LowPart = v9->u.Generic.Start.LowPart;
              }
              else if ( Type < 8u )
              {
                v14 = *((_DWORD *)&a2->u.Memory48 + 3);
                v15 = a2 + 1;
                v21 = v14;
                v16 = 0;
                v20 = 0;
                v17 = v9->Type;
                v25 = 0;
                while ( v16 < v14 )
                {
                  if ( v15->Type == 5 )
                  {
                    v18 = v15->u.Generic.Start.LowPart;
                    v17 = Type;
                  }
                  else
                  {
                    if ( v17 == v15->Type )
                    {
                      v20 = 1;
                      if ( (unsigned int)PnpIsRangeWithin(v9, v15) )
                      {
                        LowPart = 0LL;
                        a2 = v23;
                        goto LABEL_22;
                      }
                      v14 = v21;
                    }
                    v18 = 0LL;
                  }
                  v15 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v15 + v18 + 20);
                  v16 = ++v25;
                }
                if ( v20 )
                {
                  *a3 = 1;
                }
                else
                {
                  return 1;
                }
                return v3;
              }
            }
LABEL_22:
            v9 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v9 + LowPart + 20);
            Length = v22;
            ++v10;
          }
        }
      }
    }
  }
  return v3;
}
