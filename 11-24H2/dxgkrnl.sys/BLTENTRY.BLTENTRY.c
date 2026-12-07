/*
 * XREFs of ??0BLTENTRY@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     memset
 */

BLTENTRY *__fastcall BLTENTRY::BLTENTRY(BLTENTRY *this)
{
  BLTENTRY *result; // rax

  *((_QWORD *)this + 3) = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_KEVENT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_KEVENT *,_KEVENT *,0,std::nullptr_t>>>((_QWORD *)this + 4);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = -1;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 19) = 0;
  memset((char *)this + 72, 0, 0x40uLL);
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 63) = 0LL;
  *((_DWORD *)this + 128) = 0;
  *((_DWORD *)this + 18) = -1;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  result = this;
  *((_OWORD *)this + 33) = 0LL;
  *((_OWORD *)this + 34) = 0LL;
  return result;
}
