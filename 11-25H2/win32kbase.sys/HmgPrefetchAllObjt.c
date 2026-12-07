/*
 * XREFs of HmgPrefetchAllObjt
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall HmgPrefetchAllObjt(char a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r14
  __int64 result; // rax
  unsigned int v11; // ebx
  __int64 v12; // r11
  __int64 v13; // r8
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r10
  unsigned int v17; // r8d
  __int64 v18; // r9
  unsigned __int64 v19; // rdx
  unsigned int v20; // r8d
  __int64 v21; // r10
  unsigned int v22; // r9d
  __int64 v23; // rcx
  __int64 v24; // r11
  __int64 v25; // rax
  __int64 v26; // r9
  unsigned int v27; // r8d
  __int64 v28; // rcx
  __int64 v29; // r10
  __int64 v30; // rdx
  _QWORD v31[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+38h] [rbp-D0h]
  _QWORD *v33; // [rsp+40h] [rbp-C8h]
  _QWORD v34[32]; // [rsp+48h] [rbp-C0h] BYREF

  v4 = 0;
  memset(v34, 0, sizeof(v34));
  v32 = 0LL;
  v9 = *(_QWORD *)(W32GetSessionState(v6, v5, v7, v8) + 88);
  result = (__int64)v34;
  v33 = v34;
  v11 = 0;
  v31[0] = 1LL;
  v31[1] = -3LL;
LABEL_2:
  v12 = *(_QWORD *)(v9 + 5672);
  while ( ++v11 < *(_DWORD *)v12 )
  {
    v13 = *(_QWORD *)(v12 + 16);
    v14 = *(_DWORD *)(v13 + 2056);
    result = v14 + ((*(unsigned __int16 *)(v13 + 2) + 0xFFFF) << 16);
    if ( v11 < (unsigned int)result )
    {
      if ( v11 >= v14 )
      {
        v15 = ((v11 - v14) >> 16) + 1;
      }
      else
      {
        v15 = 0LL;
      }
      v16 = *(_QWORD *)(v13 + 8 * v15 + 8);
      if ( (_DWORD)v15 )
      {
        v17 = v11 + ((1 - (_DWORD)v15) << 16) - v14;
      }
      else
      {
        v17 = v11;
      }
      v18 = 0LL;
      if ( v17 < *(_DWORD *)(v16 + 20) )
      {
        result = *(_QWORD *)(**(_QWORD **)(v16 + 24) + 8 * ((unsigned __int64)v17 >> 8));
        if ( *(_QWORD *)(result + 16LL * (unsigned __int8)v17 + 8) )
        {
          result = *(_QWORD *)v16;
          v18 = *(_QWORD *)v16 + 24LL * v17;
        }
      }
      if ( v18 )
      {
        if ( !v11 )
        {
          break;
        }
        if ( *(_BYTE *)(v18 + 14) == a1 )
        {
          v19 = v11;
          if ( v11 >= 0x10000 )
          {
            v20 = (unsigned __int16)v11;
            if ( *(_DWORD *)v12 <= 0x10000u )
            {
              v19 = (unsigned __int16)v11;
            }
            else
            {
              v21 = *(_QWORD *)(v12 + 16);
              v22 = *(_DWORD *)(v21 + 2056);
              if ( (unsigned __int16)v11 >= v22 + ((*(unsigned __int16 *)(v21 + 2) + 0xFFFF) << 16) )
              {
                v25 = 0LL;
              }
              else
              {
                if ( (unsigned __int16)v11 >= v22 )
                {
                  v23 = (((unsigned __int16)v11 - v22) >> 16) + 1;
                }
                else
                {
                  v23 = 0LL;
                }
                v24 = *(_QWORD *)(v21 + 8 * v23 + 8);
                if ( (_DWORD)v23 )
                {
                  v20 = ((1 - (_DWORD)v23) << 16) - v22 + (unsigned __int16)v11;
                }
                v25 = 0LL;
                if ( v20 < *(_DWORD *)(v24 + 20) )
                {
                  v25 = *(_QWORD *)v24 + 24LL * v20;
                }
              }
              if ( *(unsigned __int8 *)(v25 + 13) == HIWORD(v11) )
              {
                v19 = (unsigned __int16)v11;
              }
            }
          }
          v26 = *(_QWORD *)(*(_QWORD *)(v9 + 5672) + 16LL);
          v27 = *(_DWORD *)(v26 + 2056);
          result = v27 + ((*(unsigned __int16 *)(v26 + 2) + 0xFFFF) << 16);
          if ( (unsigned int)v19 < (unsigned int)result )
          {
            if ( (unsigned int)v19 >= v27 )
            {
              v28 = (((unsigned int)v19 - v27) >> 16) + 1;
            }
            else
            {
              v28 = 0LL;
            }
            v29 = *(_QWORD *)(v26 + 8 * v28 + 8);
            if ( (_DWORD)v28 )
            {
              result = ((1 - (_DWORD)v28) << 16) - v27;
              v19 = (unsigned int)(result + v19);
            }
            if ( (unsigned int)v19 >= *(_DWORD *)(v29 + 20) )
            {
              v30 = 0LL;
            }
            else
            {
              result = *(_QWORD *)(**(_QWORD **)(v29 + 24) + 8 * (v19 >> 8));
              v30 = *(_QWORD *)(result + 16LL * (unsigned __int8)v19 + 8);
            }
            if ( v30 )
            {
              result = 2LL * v4++;
              v34[result] = v30;
              v34[result + 1] = a2;
            }
          }
        }
        if ( v4 == 16 )
        {
          v32 = 16LL;
          result = MmPrefetchVirtualAddresses((__int64)v31);
          v4 = 0;
        }
        goto LABEL_2;
      }
    }
  }
  if ( v4 )
  {
    v32 = v4;
    return MmPrefetchVirtualAddresses((__int64)v31);
  }
  return result;
}
