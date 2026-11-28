/*
 * XREFs of ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAGKPEAK@Z @ 0x18012D574
 * Callers:
 *     ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z @ 0x18012D4D4 (-InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z @ 0x18012D610 (-Encode@Guid@Common@@SAJPEBU_GUID@@PEAEKPEAK@Z.c)
 */

__int64 __fastcall Common::Guid::Encode(
        const struct _GUID *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // r8d
  __int64 v10; // rdx
  unsigned __int8 v11[56]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = 0;
  v6 = Common::Guid::Encode(a1, v11, a3, &v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = v13;
    if ( v13 <= 0x24 )
    {
      v10 = 0LL;
      if ( v13 )
      {
        do
        {
          a2[v10] = v11[v10];
          v10 = (unsigned int)(v10 + 1);
        }
        while ( (unsigned int)v10 < v9 );
      }
      *a4 = 36;
      return 0LL;
    }
    else
    {
      return 2147942522LL;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x63,
      (int)"onecore\\base\\appmodel\\common\\guid.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
