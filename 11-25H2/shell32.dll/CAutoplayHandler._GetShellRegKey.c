/*
 * XREFs of ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z
 * Callers:
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAutoplayHandler::_GetShellRegKey(LPCWSTR *this, WCHAR *a2, __int64 a3, HKEY *a4)
{
  unsigned int v6; // ebx
  int v7; // eax
  CMountPoint *v8; // rdi
  HKEY v9; // rax
  LSTATUS v10; // eax
  CMountPoint *v12; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  v6 = -2147024809;
  if ( (int)CMountPoint::GetMountPoint(a2, 1, (_EVENT_DATA_DESCRIPTOR *)&v12) >= 0 )
  {
    v7 = StrCmpICW(this[2], L"MSAutoRun");
    v8 = v12;
    if ( v7 )
    {
      v10 = RegOpenKeyExW(HKEY_CLASSES_ROOT, this[6], 0, 0x20019u, a4);
      v6 = v10;
      if ( v10 > 0 )
      {
        v6 = (unsigned __int16)v10 | 0x80070000;
      }
    }
    else
    {
      v9 = (HKEY)(*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v12 + 224LL))(v12);
      *a4 = v9;
      v6 = v9 == 0LL ? 0x80070057 : 0;
    }
    CMountPoint::Release(v8);
  }
  return v6;
}
