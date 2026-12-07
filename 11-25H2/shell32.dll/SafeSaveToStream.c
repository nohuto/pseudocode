/*
 * XREFs of SafeSaveToStream
 * Callers:
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetSafeSaveStream
 */

__int64 __fastcall SafeSaveToStream(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, IStream **))
{
  int SafeSaveStream; // ebx
  IStream *v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  SafeSaveStream = GetSafeSaveStream(a2, &v6);
  if ( SafeSaveStream >= 0 )
  {
    SafeSaveStream = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)a1 + 48LL))(a1, v6, 1LL);
    if ( SafeSaveStream >= 0 )
    {
      SafeSaveStream = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IStream **), _QWORD))(*a2)[8])(
                         a2,
                         0LL);
    }
    ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)SafeSaveStream;
}
