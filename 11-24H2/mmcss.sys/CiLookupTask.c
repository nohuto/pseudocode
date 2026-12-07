/*
 * XREFs of CiLookupTask
 * Callers:
 *     CiDispatchCreateMmThreadClient
 *     CiDispatchCreateTaskIndexClient
 * Callees:
 *     CiTaskLocate
 *     WPP_SF_Sd
 */

__int64 __fastcall CiLookupTask(wchar_t *a1, wchar_t *a2, __int64 a3, char a4, _QWORD *a5)
{
  const wchar_t *v7; // rdi
  int v8; // ebx
  _BYTE *v9; // rdx
  _BYTE *v11; // [rsp+30h] [rbp-28h] BYREF
  _BYTE *v12; // [rsp+60h] [rbp+8h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  a1[63] = 0;
  v7 = a1;
  v8 = CiTaskLocate(a1, &v12);
  if ( v8 >= 0 )
  {
    if ( !a4 )
    {
      v9 = v12;
LABEL_4:
      *a5 = v9;
      return (unsigned int)v8;
    }
    a2[63] = 0;
    v7 = a2;
    v8 = CiTaskLocate(a2, &v11);
    if ( v8 >= 0 )
    {
      v9 = v12;
      if ( *v11 > *v12 )
      {
        v9 = v11;
      }
      goto LABEL_4;
    }
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_8f5427380d7633b566e62dbddd286985_Traceguids, v7, v8);
  }
  return (unsigned int)v8;
}
