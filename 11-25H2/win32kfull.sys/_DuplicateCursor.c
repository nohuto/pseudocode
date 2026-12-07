/*
 * XREFs of ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 * Callers:
 *     _GetWindowIcon
 * Callees:
 *     ?_CreateEmptyCursorObject@@YAPEAUHICON__@@_N@Z
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     __security_check_cookie
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     HMValidateHandleWithDescriptor
 *     memset_0
 */

struct tagCURSOR *__fastcall _DuplicateCursor(struct tagCURSOR *a1)
{
  struct tagCURSOR *v1; // rbx
  __int64 EmptyCursorObject; // rax
  __int64 v4; // rdx
  UINT DpiForSystem; // eax
  unsigned int DpiDependentMetric; // eax
  size_t Length; // [rsp+28h] [rbp-E0h]
  unsigned int v9; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v10; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v11; // [rsp+50h] [rbp-B8h]
  struct _UNICODE_STRING v12; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v13[16]; // [rsp+78h] [rbp-90h] BYREF
  __int16 v14; // [rsp+88h] [rbp-80h]
  __int16 v15; // [rsp+94h] [rbp-74h]
  __int16 v16; // [rsp+96h] [rbp-72h]
  __int128 v17; // [rsp+98h] [rbp-70h]
  unsigned int v18; // [rsp+C8h] [rbp-40h]
  int v19; // [rsp+CCh] [rbp-3Ch]
  int v20; // [rsp+D0h] [rbp-38h]

  v1 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v11 = 0LL;
  if ( _InternalGetIconInfo(a1, (struct _ICONINFO *)&v10, 0LL, 0LL, &v9, 0) )
  {
    EmptyCursorObject = _CreateEmptyCursorObject(0);
    LOBYTE(v4) = 3;
    v1 = (struct tagCURSOR *)HMValidateHandleWithDescriptor(EmptyCursorObject, v4, 0);
    if ( v1 )
    {
      v12 = 0LL;
      memset_0(v13, 0, 0x88uLL);
      if ( (_DWORD)v10 )
      {
        v14 = 3;
      }
      else
      {
        v14 = 1;
      }
      v18 = v9;
      v19 = *((_DWORD *)a1 + 35);
      v20 = *((_DWORD *)a1 + 36);
      v15 = WORD2(v10);
      v16 = WORD4(v10);
      v17 = v11;
      DpiForSystem = GetDpiForSystem();
      DpiDependentMetric = GetDpiDependentMetric(7, DpiForSystem);
      LODWORD(Length) = 0;
      if ( !_SetCursorIconDataEx(v1, &v12, &v12, (struct tagCURSORDATA *)v13, Length, DpiDependentMetric) )
      {
        _DestroyCursor(v1, 0LL);
        return 0LL;
      }
    }
    else
    {
      GreDeleteObject(v11);
      GreDeleteObject(*((__int64 *)&v11 + 1));
    }
  }
  return v1;
}
