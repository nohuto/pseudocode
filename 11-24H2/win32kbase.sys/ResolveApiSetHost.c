/*
 * XREFs of ?ResolveApiSetHost@@YAJPEAU_Win32kApiSet@@PEAX@Z
 * Callers:
 *     CreatePerSessionWin32kCall
 * Callees:
 *     ?LoadApiSetHost@@YAJPEAU_Win32kApiSetHost@@PEAU_UNICODE_STRING@@@Z
 *     ?ResolveApiSetFunction@@YAJPEAU_Win32kApiSetFunction@@PEAD1HPEAX@Z
 *     ApiSetResolveToHost
 */

__int64 __fastcall ResolveApiSetHost(struct _Win32kApiSet *a1, __int64 a2)
{
  int ApiSetHost; // edi
  PCWSTR *v4; // rdx
  __int64 v7; // rax
  __int64 v8; // r8
  char v9; // cl
  struct _UNICODE_STRING v10; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  char v12; // [rsp+60h] [rbp+8h] BYREF

  ApiSetHost = 0;
  v4 = (PCWSTR *)*((_QWORD *)a1 + 1);
  v12 = 0;
  v10 = 0LL;
  if ( v4 )
  {
    v7 = *((_QWORD *)a1 + 2);
    if ( !v7 || *(_QWORD *)(v7 + 32) )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, *v4);
      if ( (int)ApiSetResolveToHost(a2, &DestinationString.Length, v8, &v12, (__int64)&v10) >= 0 )
      {
        if ( !v12 )
        {
          return (unsigned int)ApiSetHost;
        }
        v9 = v10.Length != 0 ? v12 : 0;
      }
      else
      {
        v9 = v12;
      }
      if ( v9 )
      {
        ApiSetHost = LoadApiSetHost(*((struct _Win32kApiSetHost **)a1 + 1), (const STRING *)&v10);
        if ( ApiSetHost >= 0 )
        {
          return (unsigned int)ResolveApiSetFunction(
                                 *(struct _Win32kApiSetFunction **)a1,
                                 *(char **)(*((_QWORD *)a1 + 1) + 8LL),
                                 *(char **)(*((_QWORD *)a1 + 1) + 16LL),
                                 *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL),
                                 *(PVOID *)(*((_QWORD *)a1 + 1) + 32LL));
        }
      }
    }
  }
  return (unsigned int)ApiSetHost;
}
