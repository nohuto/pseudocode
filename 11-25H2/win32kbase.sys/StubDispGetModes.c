/*
 * XREFs of ?StubDispGetModes@@YAKPEAXKPEAU_devicemodeW@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     UserGetDisconnectDeviceResolutionHint
 */

__int64 __fastcall StubDispGetModes(void *a1, unsigned int a2, struct _devicemodeW *a3)
{
  unsigned int v4; // esi
  unsigned int v5; // ebx
  __int64 result; // rax
  DWORD dmPelsHeight; // ebp
  DWORD dmPelsWidth; // r14d
  __int64 v9; // rdx
  char v10; // dl
  __int16 *v11; // r8
  __int64 v12; // r9
  WORD *p_dmDriverVersion; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx

  v4 = 18;
  if ( !a3 )
  {
    return 4180LL;
  }
  v5 = a2 / 0xDC;
  if ( !(a2 / 0xDC) )
  {
    return 0LL;
  }
  if ( v5 < 0x12 )
  {
    v4 = a2 / 0xDC;
  }
  memset(a3, 0, a2);
  dmPelsHeight = 768;
  dmPelsWidth = 1024;
  UserGetDisconnectDeviceResolutionHint(a3, v9);
  if ( (a3->dmFields & 0x180000) == 0x180000
    && a3->dmPelsWidth - 800 <= 0x7FFFFCDF
    && a3->dmPelsHeight - 600 <= 0x7FFFFDA7 )
  {
    dmPelsWidth = a3->dmPelsWidth;
    dmPelsHeight = a3->dmPelsHeight;
  }
  v10 = 0;
  if ( v4 )
  {
    v11 = (__int16 *)&unk_14027EF62;
    v12 = v4;
    p_dmDriverVersion = &a3->dmDriverVersion;
    do
    {
      *(_OWORD *)(p_dmDriverVersion - 33) = *(_OWORD *)L"StubDisp";
      *(p_dmDriverVersion - 25) = aStubdisp[8];
      *(_DWORD *)(p_dmDriverVersion - 1) = 67175425;
      p_dmDriverVersion[1] = 220;
      *(_DWORD *)(p_dmDriverVersion + 53) = *(v11 - 1);
      *(_DWORD *)(p_dmDriverVersion + 55) = *v11;
      *(_DWORD *)(p_dmDriverVersion + 59) = 60;
      *(_DWORD *)(p_dmDriverVersion + 51) = 32;
      *(_DWORD *)(p_dmDriverVersion + 3) = 8126464;
      if ( *(v11 - 1) == dmPelsWidth && *v11 == dmPelsHeight )
      {
        v10 = 1;
      }
      p_dmDriverVersion += 110;
      v11 += 2;
      --v12;
    }
    while ( v12 );
    if ( v10 )
    {
      return 220 * v4;
    }
  }
  v14 = v4 - 1;
  if ( v4 < v5 )
  {
    v14 = v4;
  }
  v15 = v14;
  *(_OWORD *)a3[v15].dmDeviceName = *(_OWORD *)L"StubDisp";
  a3[v15].dmDeviceName[8] = aStubdisp[8];
  result = (unsigned int)(220 * (v14 + 1));
  *(_DWORD *)&a3[v15].dmSpecVersion = 67175425;
  a3[v15].dmSize = 220;
  a3[v15].dmPelsWidth = dmPelsWidth;
  a3[v15].dmPelsHeight = dmPelsHeight;
  a3[v15].dmDisplayFrequency = 60;
  a3[v15].dmBitsPerPel = 32;
  a3[v15].dmFields = 8126464;
  return result;
}
