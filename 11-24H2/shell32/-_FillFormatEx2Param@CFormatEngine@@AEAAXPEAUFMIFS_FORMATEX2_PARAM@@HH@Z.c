/*
 * XREFs of ?_FillFormatEx2Param@CFormatEngine@@AEAAXPEAUFMIFS_FORMATEX2_PARAM@@HH@Z @ 0x180265528
 * Callers:
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801C6544 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFormatEngine::_FillFormatEx2Param(
        CFormatEngine *this,
        struct FMIFS_FORMATEX2_PARAM *a2,
        int a3,
        int a4)
{
  *(_OWORD *)a2 = 0LL;
  *((_OWORD *)a2 + 1) = 0LL;
  *((_OWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 6) = 0LL;
  *(_BYTE *)a2 = (*((_WORD *)this + 334) != 0) + 1;
  if ( a3 )
    *((_DWORD *)a2 + 1) |= 1u;
  if ( a4 )
    *((_DWORD *)a2 + 1) |= 4u;
  *((_QWORD *)a2 + 1) = (char *)this + 148;
  *((_DWORD *)a2 + 4) = *((_DWORD *)this + 36);
  *((_WORD *)a2 + 10) = *((_WORD *)this + 334);
}
