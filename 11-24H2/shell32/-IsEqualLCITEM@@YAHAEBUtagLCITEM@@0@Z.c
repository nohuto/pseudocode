/*
 * XREFs of ?IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z @ 0x180184C38
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801E8CA0 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsEqualLCITEM(const struct tagLCITEM *a1, const struct tagLCITEM *a2)
{
  __int64 v2; // r9
  unsigned int v3; // ebx
  bool v4; // zf
  int v6; // eax
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = 0;
  if ( *(_QWORD *)a1 )
  {
    if ( !*(_QWORD *)a2 )
      return v3;
    v6 = *((_DWORD *)a1 + 2);
    if ( v6 != -1 && *((_DWORD *)a2 + 2) != -1 )
    {
      LOBYTE(v3) = v6 == *((_DWORD *)a2 + 2);
      return v3;
    }
    v7 = *(_QWORD *)a2;
    v8 = 0;
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v2 + 48LL))(v2, v7, &v8) < 0 )
      return v3;
    v4 = v8 == 0;
  }
  else
  {
    v4 = *(_QWORD *)a2 == 0LL;
  }
  if ( v4 )
    return 1;
  return v3;
}
