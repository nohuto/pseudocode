/*
 * XREFs of EditionHandleRawInput
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall EditionHandleRawInput(
        unsigned int a1,
        int a2,
        unsigned __int8 a3,
        char a4,
        unsigned int a5,
        struct _KEYBOARD_INPUT_DATA *a6,
        __int16 a7,
        __int16 a8,
        int a9,
        AtomicExecutionCheck *a10)
{
  struct _KEYBOARD_INPUT_DATA *v10; // r10
  unsigned int v11; // ebx
  __int16 v13; // cx
  unsigned int v14[2]; // [rsp+20h] [rbp-30h] BYREF
  __int16 v15; // [rsp+28h] [rbp-28h]
  __int16 v16; // [rsp+2Ah] [rbp-26h]
  int v17; // [rsp+2Ch] [rbp-24h]
  BOOL v18; // [rsp+30h] [rbp-20h]
  int v19; // [rsp+34h] [rbp-1Ch]
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  int v21; // [rsp+40h] [rbp-10h]

  v10 = a6;
  v11 = 0;
  v16 = 0;
  v14[0] = a1;
  v17 = a2;
  v18 = a4 == 0;
  v14[1] = a5;
  v15 = a3;
  v20 = 0LL;
  v21 = 0;
  if ( a6 )
  {
    v19 = 0;
  }
  else
  {
    WORD1(v20) = a7;
    v19 = 1;
    if ( (a8 & 0x100) != 0 )
    {
      v13 = 2;
    }
    else
    {
      v13 = 0;
    }
    v10 = (struct _KEYBOARD_INPUT_DATA *)&v20;
    WORD2(v20) = (a9 != 0) | v13;
  }
  LOBYTE(v11) = (unsigned int)HandleRawInput(a10, v10, v14) == 1;
  return v11;
}
