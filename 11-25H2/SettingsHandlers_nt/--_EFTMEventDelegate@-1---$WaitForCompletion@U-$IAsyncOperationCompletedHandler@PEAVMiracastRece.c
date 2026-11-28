/*
 * XREFs of ??_EFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@EEAAPEAXI@Z @ 0x180246A70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1FTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@EEAA@XZ @ 0x1802465CC (--1FTMEventDelegate@-1---$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVMiracastRecei.c)
 */

void *__fastcall `WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::Miracast::MiracastReceiverStatus *>,Windows::Foundation::IAsyncOperation<Windows::Media::Miracast::MiracastReceiverStatus *>>'::`2'::FTMEventDelegate::`vector deleting destructor'(
        void *Block,
        char a2)
{
  `WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::Miracast::MiracastReceiverStatus *>,Windows::Foundation::IAsyncOperation<Windows::Media::Miracast::MiracastReceiverStatus *>>'::`2'::FTMEventDelegate::~FTMEventDelegate((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
