/*
 * XREFs of MiUnloadApproved
 * Callers:
 *     MiDereferenceImports
 * Callees:
 *     DifDllUnloadWrapper
 *     KeBugCheckEx
 *     MiGetBaseLoaderPortion
 *     RtlFindExportedRoutineByName
 *     RtlPcToFileHeader
 *     VfIsVerifierEnabled
 */

__int64 __fastcall MiUnloadApproved(__int64 a1)
{
  __int16 v1; // ax
  unsigned int v4; // edx
  unsigned int v5; // ebx
  __int64 (*BugCheckParameter4)(void); // rsi
  void *v7; // rcx
  int v8; // eax
  PVOID BaseOfImage; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_WORD *)(a1 + 108);
  if ( v1 != 1 )
  {
    *(_WORD *)(a1 + 108) = v1 - 1;
    return 0LL;
  }
  if ( (*(_DWORD *)(MiGetBaseLoaderPortion(a1) + 184) & 0x80u) != 0 )
  {
    return v4;
  }
  v5 = 0;
  BugCheckParameter4 = (__int64 (*)(void))RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "DllUnload");
  if ( !BugCheckParameter4 )
  {
    return 0LL;
  }
  v7 = *(void **)(a1 + 48);
  BaseOfImage = 0LL;
  RtlPcToFileHeader(v7, &BaseOfImage);
  if ( BaseOfImage != *(PVOID *)(a1 + 48) )
  {
    KeBugCheckEx(0x139u, 0xAuLL, 0LL, 0LL, (ULONG_PTR)BugCheckParameter4);
  }
  if ( (unsigned int)VfIsVerifierEnabled() )
  {
    v8 = DifDllUnloadWrapper((unsigned __int64)BugCheckParameter4);
  }
  else
  {
    v8 = BugCheckParameter4();
  }
  LOBYTE(v5) = v8 >= 0;
  return v5;
}
