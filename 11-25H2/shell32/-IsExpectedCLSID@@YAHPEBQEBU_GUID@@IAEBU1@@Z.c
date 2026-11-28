/*
 * XREFs of ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x18053E2D8
 * Callers:
 *     ?IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x18053E0A0 (-IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z.c)
 *     ?IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x18053E1E8 (-IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsExpectedCLSID(const struct _GUID *const *a1, __int64 a2, const struct _GUID *a3)
{
  __int64 result; // rax
  __int64 i; // rcx
  _QWORD *v5; // rdx
  __int64 v6; // rax

  result = 0LL;
  for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    v5 = (_QWORD *)*((_QWORD *)&off_18065AB30 + i);
    v6 = *v5 - *(_QWORD *)&a3->Data1;
    if ( *v5 == *(_QWORD *)&a3->Data1 )
      v6 = v5[1] - *(_QWORD *)a3->Data4;
    if ( !v6 )
      return 1LL;
    result = 0LL;
  }
  return result;
}
