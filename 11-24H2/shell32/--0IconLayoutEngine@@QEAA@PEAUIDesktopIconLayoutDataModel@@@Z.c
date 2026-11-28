/*
 * XREFs of ??0IconLayoutEngine@@QEAA@PEAUIDesktopIconLayoutDataModel@@@Z @ 0x180219B60
 * Callers:
 *     ??0CListViewHost@@QEAA@XZ @ 0x180465DF0 (--0CListViewHost@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B9DF0 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe_ea_1800B9DF0.c)
 */

IconLayoutEngine *__fastcall IconLayoutEngine::IconLayoutEngine(
        IconLayoutEngine *this,
        struct IDesktopIconLayoutDataModel *a2)
{
  char *v3; // rdi
  _QWORD *v4; // rbx
  IconLayoutEngine *result; // rax

  *(_QWORD *)this = 0LL;
  v3 = (char *)this + 24;
  *((_QWORD *)this + 1) = 0LL;
  v4 = (_QWORD *)((char *)this + 232);
  *((_QWORD *)this + 3) = &DesktopIconLayoutDataModel::`vftable';
  *((_QWORD *)this + 4) = &DesktopDictionary::`vftable';
  *((_WORD *)this + 24) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 5) = &IconNameTable::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 60) = 0;
  *((_BYTE *)this + 122) = 1;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 13) = (char *)this + 24;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 26) = 0LL;
  *((_BYTE *)this + 220) = 0;
  *((_QWORD *)this + 28) = 0LL;
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this + 232,
    (__int64)"WorkAreaChangeActivity");
  *v4 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  result = this;
  *((_QWORD *)this + 2) = v3;
  return result;
}
