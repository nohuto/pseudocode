/*
 * XREFs of IopFastQueryNetworkAttributes
 * Callers:
 *     IoFastQueryNetworkAttributes
 * Callees:
 *     __security_check_cookie
 *     FsRtlpCleanupEcps
 *     memset_0
 *     ObCloseHandle
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 */

char __fastcall IopFastQueryNetworkAttributes(
        POBJECT_ATTRIBUTES a1,
        int a2,
        char a3,
        int a4,
        PIO_STATUS_BLOCK a5,
        __int64 a6)
{
  NTSTATUS v10; // ebx
  HANDLE Handle[2]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v13[6]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR v14; // [rsp+68h] [rbp-98h]
  int v15; // [rsp+70h] [rbp-90h]
  POBJECT_ATTRIBUTES v16; // [rsp+80h] [rbp-80h]
  int v17; // [rsp+90h] [rbp-70h]
  __int16 v18; // [rsp+96h] [rbp-6Ah]
  int v19; // [rsp+A4h] [rbp-5Ch]
  int v20; // [rsp+A8h] [rbp-58h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  char v22; // [rsp+D9h] [rbp-27h]
  char v23; // [rsp+DBh] [rbp-25h]
  _BYTE *v24; // [rsp+E0h] [rbp-20h]
  PVOID P[2]; // [rsp+F0h] [rbp-10h]
  __int128 v26; // [rsp+100h] [rbp+0h]
  PESILO CurrentSilo; // [rsp+110h] [rbp+10h]
  _BYTE v28[272]; // [rsp+130h] [rbp+30h] BYREF

  Handle[0] = 0LL;
  memset_0(v28, 0, sizeof(v28));
  memset_0(v13, 0, 0xE0uLL);
  v13[0] = 14680072;
  v18 = 7;
  v17 = a4 | 0x200000;
  v21 = a6;
  v16 = a1;
  v20 = 1;
  v24 = v28;
  v19 = 1;
  v22 = 1;
  v23 = 1;
  CurrentSilo = (PESILO)1;
  *(_OWORD *)P = 0LL;
  LOWORD(P[0]) = 40;
  v26 = 0LL;
  if ( !a3 )
  {
    a1->Attributes |= 0x200u;
  }
  CurrentSilo = PsGetCurrentSilo();
  v10 = ObOpenObjectByNameEx(
          (__int64)a1,
          (struct _OBJECT_TYPE *)IoFileObjectType,
          a3,
          0LL,
          a2,
          (__int64)v13,
          CurrentSilo,
          Handle);
  if ( P[1] )
  {
    FsRtlpCleanupEcps((_DWORD *)P[1]);
  }
  if ( v15 == -1096154543 )
  {
    a5->Status = v13[4];
    a5->Information = v14;
  }
  else
  {
    if ( v10 >= 0 )
    {
      ObCloseHandle(Handle[0], a3);
      v10 = STATUS_OBJECT_TYPE_MISMATCH;
    }
    a5->Status = v10;
  }
  return 1;
}
