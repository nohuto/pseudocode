/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUHAMSICONTEXT__@@P6AXPEAU1@@Z$1?UninitializeAmsiContext@details@MaliciousTextScanning@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802B2F78
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHAMSICONTEXT__@@P6AXPEAU1@@Z$1?UninitializeAmsiContext@details@MaliciousTextScanning@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802B2F38 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHAMSICONTEXT__@@P6AXPEAU1@@Z$1-Uninit.c)
 *     ??1Scanner@MaliciousTextScanning@@QEAA@XZ @ 0x1802B3124 (--1Scanner@MaliciousTextScanning@@QEAA@XZ.c)
 * Callees:
 *     ?UninitializeAmsiContext@details@MaliciousTextScanning@@YAXPEAUHAMSICONTEXT__@@@Z @ 0x1802BA030 (-UninitializeAmsiContext@details@MaliciousTextScanning@@YAXPEAUHAMSICONTEXT__@@@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HAMSICONTEXT__ *,void (*)(HAMSICONTEXT__ *),&void MaliciousTextScanning::details::UninitializeAmsiContext(HAMSICONTEXT__ *),wistd::integral_constant<unsigned __int64,0>,HAMSICONTEXT__ *,HAMSICONTEXT__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HAMSICONTEXT__ *,void (*)(HAMSICONTEXT__ *),&void MaliciousTextScanning::details::UninitializeAmsiContext(HAMSICONTEXT__ *),wistd::integral_constant<unsigned __int64,0>,HAMSICONTEXT__ *,HAMSICONTEXT__ *,0,std::nullptr_t>>(
        MaliciousTextScanning::details **a1,
        HAMSICONTEXT a2)
{
  MaliciousTextScanning::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    MaliciousTextScanning::details::UninitializeAmsiContext(v2, a2);
}
