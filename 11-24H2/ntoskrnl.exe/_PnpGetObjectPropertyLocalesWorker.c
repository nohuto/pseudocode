/*
 * XREFs of _PnpGetObjectPropertyLocalesWorker
 * Callers:
 *     _PnpGetObjectPropertyLocales
 * Callees:
 *     _PnpGetGenericStorePropertyLocales
 *     _PnpGetMappedPropertyLocalesDispatch
 *     _PnpOpenObjectRegKey
 *     ZwClose
 */

__int64 __fastcall PnpGetObjectPropertyLocalesWorker(
        _QWORD *a1,
        unsigned __int16 *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        wchar_t *a6,
        unsigned int a7,
        unsigned int *a8,
        int a9)
{
  char *v9; // rsi
  wchar_t *v13; // rdi
  unsigned int v14; // ebp
  int MappedPropertyLocalesDispatch; // ebx
  __int64 v17; // [rsp+30h] [rbp-58h]
  __int64 v18; // [rsp+40h] [rbp-48h]
  HANDLE Handle[2]; // [rsp+50h] [rbp-38h] BYREF

  Handle[0] = 0LL;
  v9 = (char *)a4;
  if ( (_WORD)a9 )
  {
    return (unsigned int)-1073741811;
  }
  v13 = a6;
  if ( a6 )
  {
    v14 = a7;
    v13 = (wchar_t *)(-(__int64)(a7 != 0) & (unsigned __int64)a6);
  }
  else
  {
    v14 = 0;
  }
  LODWORD(v18) = a9;
  *a8 = 0;
  LODWORD(v17) = v14;
  MappedPropertyLocalesDispatch = PnpGetMappedPropertyLocalesDispatch(
                                    (__int64)a1,
                                    (__int64)a2,
                                    a3,
                                    a4,
                                    a5,
                                    (__int64)v13,
                                    v17,
                                    (__int64)a8,
                                    v18);
  if ( MappedPropertyLocalesDispatch == -1073741802 )
  {
    if ( v9 )
    {
LABEL_6:
      MappedPropertyLocalesDispatch = PnpGetGenericStorePropertyLocales((__int64)a1, v9, a5, v13, v14, a8);
      goto LABEL_7;
    }
    MappedPropertyLocalesDispatch = PnpOpenObjectRegKey(a1, a2, a3, 33554433, 0, (__int64)Handle);
    if ( MappedPropertyLocalesDispatch >= 0 )
    {
      v9 = (char *)Handle[0];
      goto LABEL_6;
    }
  }
LABEL_7:
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  return (unsigned int)MappedPropertyLocalesDispatch;
}
