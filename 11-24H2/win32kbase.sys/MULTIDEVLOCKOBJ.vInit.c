/*
 * XREFs of ?vInit@MULTIDEVLOCKOBJ@@QEAAXPEAU_MDEV@@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     PALLOCNOZ
 */

void __fastcall MULTIDEVLOCKOBJ::vInit(MULTIDEVLOCKOBJ *this, struct _MDEV *a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v6; // eax
  char *v7; // rax
  __int64 v8; // rdx

  v3 = 0;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  if ( !a2 )
  {
    *(_DWORD *)this = 1;
    return;
  }
  v6 = *((_DWORD *)a2 + 5);
  *((_DWORD *)this + 1) = v6;
  if ( v6 > 0xA )
  {
    v7 = (char *)PALLOCNOZ((unsigned int)(8 * *((_DWORD *)a2 + 5)), 1886221383LL, a3);
    *((_QWORD *)this + 1) = v7;
    if ( !v7 )
    {
      return;
    }
    *(_DWORD *)this = 3;
  }
  else
  {
    v7 = (char *)this + 16;
    *(_DWORD *)this = 1;
    *((_QWORD *)this + 1) = (char *)this + 16;
  }
  if ( v7 && *((_DWORD *)a2 + 5) )
  {
    do
    {
      v8 = v3++;
      *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v8) = *((_QWORD *)a2 + 7 * v8 + 5);
    }
    while ( v3 < *((_DWORD *)a2 + 5) );
  }
}
