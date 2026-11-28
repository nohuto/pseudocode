/*
 * XREFs of ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18049A688
 * Callers:
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18049A63C (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180117718 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x18012BBFC (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CXmlIndexMap::GetNextIndex(
        CXmlIndexMap *this,
        const struct XMLPROP_ITEM *a2,
        unsigned int *a3,
        unsigned __int8 **a4)
{
  int v4; // ebx
  __int64 result; // rax
  int *Src; // [rsp+20h] [rbp-58h]
  unsigned __int8 *v9; // [rsp+30h] [rbp-48h]
  unsigned __int8 v10[8]; // [rsp+40h] [rbp-38h] BYREF
  const struct XMLPROP_ITEM *v11; // [rsp+48h] [rbp-30h] BYREF

  v11 = a2;
  v4 = 0;
  *(_DWORD *)v10 = 0;
  result = CByteHashTable::_GetValue(this, (const unsigned __int8 *)&v11, 8u, a4, Src, v10, 4u);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result != -2147319765 )
      return result;
  }
  else
  {
    v4 = *(_DWORD *)v10 + 1;
  }
  *(_DWORD *)v10 = v4;
  *a3 = v4;
  return CByteHashTable::_AddUpdateItem(this, 0, (const unsigned __int8 *)&v11, (int *)8, v10, 4u, v9, 4u);
}
