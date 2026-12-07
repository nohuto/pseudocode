/*
 * XREFs of NtGdiFONTOBJ_pvTrueTypeFontFile
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?FONTOBJ_pvTrueTypeFontFileUMPD@@YAPEAXPEAU_FONTOBJ@@PEAKPEAPEAX@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?pvFontFile@UMPDOBJ@@QEAAXPEAX0K@Z
 *     RtlCopyVolatileMemory
 */

char *__fastcall NtGdiFONTOBJ_pvTrueTypeFontFile(__int64 a1, __int64 a2)
{
  volatile void *v2; // rsi
  struct _GRETHREAD *CurrentThread; // rax
  UMPDOBJ *v5; // rdi
  char *v6; // rbx
  struct _FONTOBJ *v7; // rcx
  char *v8; // rax
  _BYTE v10[32]; // [rsp+20h] [rbp-88h] BYREF
  UMPDOBJ *v11; // [rsp+40h] [rbp-68h]
  int Source; // [rsp+C0h] [rbp+18h] BYREF
  void *v13; // [rsp+C8h] [rbp+20h] BYREF

  v2 = (volatile void *)a2;
  CurrentThread = GreGetCurrentThread(a1, a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v10, CurrentThread);
  v5 = v11;
  if ( !v11 )
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v10);
    return 0LL;
  }
  v13 = 0LL;
  v6 = 0LL;
  Source = 0;
  v7 = (struct _FONTOBJ *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>((__int64)v11, a1);
  if ( !v7 )
  {
    goto LABEL_6;
  }
  Source = *((_DWORD *)v5 + 97);
  v6 = (char *)*((_QWORD *)v5 + 47);
  if ( !v6 )
  {
    v8 = (char *)FONTOBJ_pvTrueTypeFontFileUMPD(v7, (unsigned int *)&Source, &v13);
    v6 = v8;
    if ( v8 )
    {
      UMPDOBJ::pvFontFile(v5, v8, v13, Source);
    }
LABEL_6:
    if ( !v6 )
    {
      Source = 0;
    }
  }
  if ( v2 )
  {
    if ( (unsigned __int64)v2 >= MmUserProbeAddress )
    {
      v2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v2, &Source, 4uLL);
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v10);
  return v6;
}
