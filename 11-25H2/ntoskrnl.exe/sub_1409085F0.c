/*
 * XREFs of sub_1409085F0
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PsGetProcessId
 *     sub_1409076D8
 *     sub_140907940
 *     sub_140908C70
 *     sub_1409092D4
 *     sub_140914848
 *     sub_1409B357C
 *     sub_1409B365C
 *     sub_140A68628
 *     sub_140A7D448
 */

__int64 __fastcall sub_1409085F0(void *Src, size_t Size)
{
  size_t v2; // r15
  int v4; // ebx
  int v5; // edi
  PVOID Pool2; // rax
  int *v7; // rsi
  HANDLE ProcessId; // rax
  __int64 v9; // rdx
  int v10; // eax
  int v12; // [rsp+24h] [rbp-44h]
  int v13; // [rsp+28h] [rbp-40h]
  __int64 *v14; // [rsp+70h] [rbp+8h] BYREF
  PVOID P; // [rsp+80h] [rbp+18h]

  v2 = (unsigned int)Size;
  v4 = 0;
  v14 = 0LL;
  P = 0LL;
  if ( !Src )
  {
    v13 = 4;
    goto LABEL_12;
  }
  if ( (unsigned int)Size < 8 )
  {
    v5 = -1073741811;
    v12 = -1073741811;
    goto LABEL_17;
  }
  v5 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)Size, 'BRAW');
  if ( Pool2 )
  {
    P = Pool2;
  }
  else
  {
    v5 = -1073741801;
  }
  v12 = v5;
  if ( v5 >= 0 )
  {
    v7 = (int *)P;
    memmove(P, Src, v2);
    v13 = *v7;
    if ( *v7 == 7 )
    {
LABEL_13:
      ProcessId = PsGetProcessId(KeGetCurrentThread()->ApcState.Process);
      v5 = sub_140908C70((__int64)ProcessId, v4, &v14);
      v12 = v5;
      if ( v5 < 0 )
      {
        goto LABEL_17;
      }
      if ( v13 == 3 )
      {
        v10 = sub_140907940((__int64)v14, P, (char *)Src, v2);
      }
      else
      {
        if ( v13 != 4 )
        {
          switch ( v13 )
          {
            case 1:
              v10 = sub_1409B357C((__int64)v14, (__int64)P, v2);
              goto LABEL_16;
            case 2:
              v10 = sub_1409B365C((__int64)v14, (__int64)P, v2);
              goto LABEL_16;
            case 5:
            case 6:
              v5 = -1073741811;
              if ( Src )
              {
                v5 = -1073741822;
              }
              v12 = v5;
              break;
            case 7:
              v10 = sub_140914848(*v14);
              goto LABEL_16;
            case 8:
              v10 = sub_140A7D448((__int64)v14, P, v2);
              goto LABEL_16;
            case 9:
              v10 = sub_140A68628((__int64)v14, P, v2);
              goto LABEL_16;
            default:
              goto LABEL_27;
          }
          goto LABEL_17;
        }
        if ( P )
        {
LABEL_27:
          v5 = -1073741811;
          v12 = -1073741811;
          goto LABEL_17;
        }
        v10 = sub_1409076D8((__int64)v14, v9);
      }
LABEL_16:
      v5 = v10;
      v12 = v10;
      goto LABEL_17;
    }
LABEL_12:
    v4 = 1;
    goto LABEL_13;
  }
LABEL_17:
  if ( v14 )
  {
    if ( _InterlockedExchangeAdd64(v14 + 29, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      sub_1409092D4((__int64)v14);
    }
    v5 = v12;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v5;
}
