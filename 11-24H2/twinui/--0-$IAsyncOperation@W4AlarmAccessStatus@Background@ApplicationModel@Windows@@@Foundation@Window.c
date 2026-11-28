/*
 * XREFs of ??0?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@QEAA@XZ @ 0x18015B22C
 * Callers:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@UIAsyncOperationLocal@Internal@6@U?$CloakedIid@UIAsyncDeferral@Internal@Windows@@@23@U?$CloakedIid@UIComPoolTask@Internal@Windows@@@23@U?$CloakedIid@UIAsyncFireCompletion@Internal@Windows@@@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015B250 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$IAsyncOperation@PEAU-$IVecto.c)
 * Callees:
 *     ??0?$IAsyncOperation_impl@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@QEAA@XZ @ 0x18010CB68 (--0-$IAsyncOperation_impl@PEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Coll.c)
 */

_QWORD *__fastcall Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::AlarmAccessStatus>::IAsyncOperation<enum Windows::ApplicationModel::Background::AlarmAccessStatus>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::IAsyncOperation_impl<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>::IAsyncOperation_impl<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>(a1);
  result = v1;
  *v1 = &ICachedFileUpdaterEventSink::`vftable';
  return result;
}
