/*
 * XREFs of ?_AddData@CProgressTimer@@AEAAX_K0@Z @ 0x1801C860C
 * Callers:
 *     ?SetProgress@CProgressTimer@@UEAAJ_K0@Z @ 0x180139590 (-SetProgress@CProgressTimer@@UEAAJ_K0@Z.c)
 * Callees:
 *     McTemplateU0xx_EtwEventWriteTransfer @ 0x1803825C8 (McTemplateU0xx_EtwEventWriteTransfer.c)
 */

void __fastcall CProgressTimer::_AddData(CProgressTimer *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned int v6; // r8d
  __int64 v7; // rdx

  v3 = *((_DWORD *)this + 2014);
  if ( v3 < 0x1F4 )
    *((_DWORD *)this + 2014) = v3 + 1;
  v6 = *((_DWORD *)this + 2015) + 1;
  v7 = v6 / 0x1F4;
  v6 %= 0x1F4u;
  *((_DWORD *)this + 2015) = v6;
  *((_QWORD *)this + 2 * v6 + 7) = a2;
  *((_QWORD *)this + 2 * *((unsigned int *)this + 2015) + 8) = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0xx_EtwEventWriteTransfer(this, v7, a3);
}
